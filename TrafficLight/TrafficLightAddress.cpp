//
//  TrafficLightAddress.cpp
//  TrafficLight
//
//  Created by Гоша Герасименко  on 02.12.2026.
//

#include "TrafficLightAddress.hpp"


#include "TrafficLightAddress.h"
#include <iostream>

void TrafficLightAddress::PrintAddress() const
{
    std::cout << "Country: " << country << std::endl;
    std::cout << "City: " << city << std::endl;
    std::cout << "Street: " << street << std::endl;

    std::cout << "Coordinates: "
              << latitude << ", "
              << longitude << std::endl;
}
