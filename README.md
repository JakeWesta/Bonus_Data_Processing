Instructions - 

In your main.cpp or whatever file you are utilizing the database in, be sure to add:
    #include "data.h"

Then, you can compile with a command such as:
    g++ -std=c++17 {your_file_name}.cpp data.cpp -o db

Then, simply run to test/use:
    ./db


Improvements - 

The instructions could have a little more depth and match a real database with functions such as a delete() or more querying possibilities, like keys() or size(). In addition, it would be awesome to provide a main.cpp that runs through the example functions as a test so that it is very clear it is working. Lastly, it would be cool to also have an automatic testing suite. You should look into github classroom, another class of mine uses it and it is super easy and really nice on the student side of things!
