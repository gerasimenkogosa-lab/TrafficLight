
#include <iostream>
#include <thread>
#include <chrono>

#include "TrafficLight.h"

int main()
{
    TrafficLightAddress address;

    address.country = "Russia";
    address.city = "Moscow";
    address.street = "Tverskaya Street";

    address.latitude = 55.765;
    address.longitude = 37.605;

    TrafficLight trafficLight(address);

    while (true)
    {
        trafficLight.GetInfo();

        std::this_thread::sleep_for(
            std::chrono::milliseconds(23000)
        );
    }

    return 0;
}

