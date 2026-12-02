//
//  TrafficLight.cpp
//  TrafficLight
//
//  Created by Гоша Герасименко  on 02.12.2026.
//

#include "TrafficLight.hpp"



#include "TrafficLight.h"
#include <iostream>
#include <ctime>

TrafficLight::TrafficLight(const TrafficLightAddress& address)
{
    this->address = address;
}

TrafficLightsState TrafficLight::GetCurrentState() const
{
    std::time_t currentTime = std::time(nullptr);

    std::tm* localTime = std::localtime(&currentTime);

    int seconds = localTime->tm_sec;

    if (seconds >= 0 && seconds < 6)
    {
        return TrafficLightsState::YELLOW;
    }
    else if (seconds >= 6 && seconds < 30)
    {
        return TrafficLightsState::GREEN;
    }
    else if (seconds >= 30 && seconds < 36)
    {
        return TrafficLightsState::YELLOW;
    }
    else
    {
        return TrafficLightsState::RED;
    }
}

void TrafficLight::GetInfo() const
{
    std::cout << "\n========== TRAFFIC LIGHT ==========" << std::endl;

    address.PrintAddress();

    TrafficLightsState state = GetCurrentState();

    std::cout << "Current state: ";

    if (state == TrafficLightsState::RED)
    {
        std::cout << "RED (STOP)" << std::endl;
    }
    else if (state == TrafficLightsState::YELLOW)
    {
        std::cout << "YELLOW (WAIT)" << std::endl;
    }
    else
    {
        std::cout << "GREEN (GO)" << std::endl;
    }

    std::cout << "==================================\n" << std::endl;
}
