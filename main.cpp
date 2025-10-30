#include <iostream>
#include <httplib.h>

#include "Output.h"
#include "Sensor.h"


void DoHttpServer() {

}


int main(int argc, char *argv[]) {

    httplib::Server httpServer;


    httpServer.Get("/", [](const httplib::Request &req, httplib::Response &res) {
        res.set_content("Hello World!", "text/plain");
    });

    // Simulate getting is LED on or off.
    Output led("LED");
    httpServer.Get("/v1/" + led.GetName() + "/status", [&led](const httplib::Request &req, httplib::Response &res) {
        std::string stateString;
        if (led.GetState()) {
            stateString = "On";
        }else {
            stateString = "Off";
        }
        res.set_content(stateString, "text/plain");
   });

    // Simulate turning on an LED.
    httpServer.Post("/v1/" + led.GetName() + "/SetState", [&led](const httplib::Request &req, httplib::Response &res) {
       if (!res.headers.contains("state")) {
           res.set_content("Missing state", "text/plain");
           res.status = 400;
           return;
       }

        auto newState = res.headers.find("state");
        if (newState->second == "on") {
            led.SetState(true);
        }else {
            led.SetState(false);
        }
        res.set_content("OK", "text/plain");
   });

    Sensor temperatureSensor("Temperature");
    httpServer.Get("/v1/" + temperatureSensor.GetName() + "/reading", [&temperatureSensor](const httplib::Request &req, httplib::Response &res) {
        std::string stateString = std::to_string(temperatureSensor.GetReading());
        res.set_content(stateString, "text/plain");
   });

    if (!httpServer.listen("0.0.0.0", 8080)) {
        std::cerr << "Failed to start the server" << '\n';
        return -1;
    }


    while (true) {
        std::this_thread::sleep_for(std::chrono::seconds(1));
    }


    return 0;
}
