//
//  TrafficLightAddress.h
//  TrafficLight
//
//  Created by Гоша Герасименко  on 02.12.2026.
//

#ifndef TrafficLightAddress_h
#define TrafficLightAddress_h


#endif /* TrafficLightAddress_h */


#ifndef TRAFFICLIGHTADDRESS_H
#define TRAFFICLIGHTADDRESS_H

#include <string>

struct TrafficLightAddress
{
    std::string country;
    std::string city;
    std::string street;

    double latitude;
    double longitude;

    void PrintAddress() const;
};

#endif
