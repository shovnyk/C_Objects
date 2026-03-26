#include <iostream>

#include "Employee.hpp" // This is the client module which is CONSUMING the interface
                        // by USING IT, NOT IMPLEMENTING IT!

int main()
{
    // Dynamic (heap/free-store) allocated.
    auto e = new Employee{"Rahul"};
    e->introduce();
    e->work();
    delete e;
}

// Compile and run:
// $ g++ *.cpp
// $ ./a.out

