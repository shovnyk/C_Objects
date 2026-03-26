#pragma once

struct EmployeeState {
    const char *m_name;
    int m_id;
};

static inline void object_default_init(struct EmployeeState* state) {
    state->m_name = NULL;
    state->m_id = 0;
}

static inline bool object_has_state(struct EmployeeState* state) {
    return state->m_name != NULL;
}
