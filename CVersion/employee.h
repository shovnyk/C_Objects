#pragma once

#include <string.h>

// The file is the unit of the class, kind of.

struct Employee {

    // Dont put state here - should be managed privately by implementation.
    // Thus an "opaque struct"! Only expose behavior (through functions).

    // "Member functions" are function pointers!
    // Dont want to expose constructor!
    void (*introduce)();
    void (*work)(void);
};

// The idea is to make this structure "opaque" by hiding its visibility,
// so that client/consumer code has no idea how to corrupt its internal state.

void make_employee_static(struct Employee *emp, const char *name);
struct Employee *make_employee(const char *name);
void delete_employee(struct Employee *emp);
