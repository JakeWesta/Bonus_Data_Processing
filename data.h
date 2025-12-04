#pragma once
#include <unordered_map>
#include <string>
#include <stdexcept>

using namespace std;

class InMemoryDB {
private:
    unordered_map<string, int> db;          
    unordered_map<string, int> pendingChanges; 
    bool active = false;

public:
    int get(string key);
    void put(string key, int value);
    void begin_transaction();
    void commit();
    void rollback();
};
