//
// Created by callu on 30/10/2025.
//

#ifndef HTTPSERVER_OUTPUT_H
#define HTTPSERVER_OUTPUT_H
#include <string>


class Output {
private:
    std::string m_name;
    bool m_state;

public:
    Output(std::string name);
    bool GetState() const;
    void SetState(bool state);
    std::string GetName() const;
};


#endif //HTTPSERVER_OUTPUT_H