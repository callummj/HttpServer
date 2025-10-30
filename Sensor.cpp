#include "Sensor.h"
#include <utility>

Sensor::Sensor(std::string name) : m_name(std::move(name)){

}

std::string Sensor::GetName() const {
    return m_name;
}

int32_t Sensor::GetReading() {
    auto randomReading = std::rand();
    m_lastReadings.emplace_back(randomReading);
    return randomReading;
}
