#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#include "employee.h" // Consumer of the interface: "implements" it.
#include "employee_state.h"

// Global for now (private to this object file).
// Singleton objects!
static struct EmployeeState _state;

// Private static functions are as expected.
// Here we declare the helper function.
static int generateID() {
    return 1234;
}

// "Initializer": initializes the state of an (separately created) object.
static void init(const char *name) {
    _state.m_name = name;
    _state.m_id = generateID();
}

// Define member functions.
static void work() {
    if (object_has_state(&_state))
        puts("I am working\n");
}

static void introduce() {
    if (object_has_state(&_state))
        printf("Hello! My name is %s\n", _state.m_name);   
}

// Constructor and destructors (exported).
struct Employee* make_employee(const char *name) {
    struct Employee* employee = malloc(sizeof(struct Employee));
    if (employee != NULL) {
        init(name);
        // Set the member functions!
        employee->introduce = &introduce;
        employee->work = &work;
    }
    return employee;
}

void make_employee_static(struct Employee* emp, const char *name) {
    if (emp != NULL) {
        init(name);
        emp->introduce = &introduce;
        emp->work = &work;
    }
}

void delete_employee(struct Employee* employee)
{
    if (employee) {
        free(employee);
        object_default_init(&_state);
    }
}