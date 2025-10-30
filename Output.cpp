#include "Output.h"

Output::Output(std::string name) : m_name(name), m_state(false) {
}

bool Output::GetState() const {
    return m_state;
}

void Output::SetState(bool state) {
    m_state = state;
}

std::string Output::GetName() const {
    return m_name;
}
