#pragma once

// Defines the interface.

#include <string>

class Employee {
public:
    // Exposed functions ("methods").
    Employee(std::string name);             // A constructor.
    void introduce() const;
    void work() const;

private:
    // Member variables are private.
    std::string m_name;
    int m_id;

    // Private helper function.
    static int generateID();
};
