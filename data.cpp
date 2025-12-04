#include "data.h"

int InMemoryDB::get(string key) {
    if (active && pendingChanges.find(key) != pendingChanges.end()) {
        return pendingChanges[key];
    }

    if (db.find(key) != db.end()) {
        return db[key];
    }

    return 0; 
}

void InMemoryDB::put(string key, int value) {
    if (!active) {
        throw runtime_error("no active transcation");
    }

    pendingChanges[key] = value;
}

void InMemoryDB::begin_transaction() {
    if (active) {
        throw runtime_error("transaction underway");
    }

    active = true;
    pendingChanges.clear();
}

void InMemoryDB::commit() {
    if (!active) {
        throw runtime_error("no active transaction");
    }

    for (auto it = pendingChanges.begin(); it != pendingChanges.end(); ++it) {
        db[it->first] = it->second;
    }

    active = false;
    pendingChanges.clear();
}

void InMemoryDB::rollback() {
    if (!active) {
        throw runtime_error("no active transaction");
    }

    active = false;
    pendingChanges.clear();
}
