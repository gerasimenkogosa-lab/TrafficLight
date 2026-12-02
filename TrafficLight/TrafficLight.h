//
//  TrafficLight.h
//  TrafficLight
//
//  Created by Гоша Герасименко  on 02.12.2026.
//

#ifndef TrafficLight_h
#define TrafficLight_h


#endif /* TrafficLight_h */

#ifndef TRAFFICLIGHT_H
#define TRAFFICLIGHT_H

#include "TrafficLightAddress.h"

enum class TrafficLightsState
{
    RED,
    YELLOW,
    GREEN
};

class TrafficLight
{
private:
    TrafficLightAddress address;

public:
    TrafficLight(const TrafficLightAddress& address);

    TrafficLightsState GetCurrentState() const;

    void GetInfo() const;
};

#endif
