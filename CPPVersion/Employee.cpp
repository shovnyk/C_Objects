#include <iostream>

#include "Employee.hpp" // The contract BOTH types of consumers see:
                        // 1. The implementer (Employee.cpp ie this file)
                        // 2. The user (ie the client like Main)

Employee::Employee(std::string name) :
    m_name{std::move(name)},
    m_id{Employee::generateID()}
{}

void Employee::work() const {
    std::cout << "I am working\n";
}

void Employee::introduce() const {
    std::cout << "Hello! My name is " << m_name << "\n";
}

int Employee::generateID() {
    return 1234; // Hardcoded for now.
}

// Compile this file to produce the Employee.o object file!
// vscode ➜ /workspaces/C/Objects_TODO/CPPVersion (master) $ g++ -c Employee.cpp
// vscode ➜ /workspaces/C/Objects_TODO/CPPVersion (master) $ ls Employee.o
// Employee.o

// It is literally a file representation of your object
// (a compiled binary encapsulating all the attributes and behavior of your object model).
