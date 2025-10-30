#ifndef HTTPSERVER_SENSOR_H
#define HTTPSERVER_SENSOR_H

#include <list>
#include <string>


class Sensor {
private:
    std::string m_name;
    std::list<int32_t> m_lastReadings;

public:
    Sensor(std::string name);
    std::string GetName() const;
    int32_t GetReading();
};

#endif //HTTPSERVER_SENSOR_H