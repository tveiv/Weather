#pragma once

#include <ostream>
#include <string>

class Weather {
public:
    std::string city;
    double lon;
    double lat;
    double temperature;
    std::string weather;
    double windSpeed;
    int clouds;

    Weather(std::string city,
        double lon,
        double lat,
        double temperature,
        std::string weather,
        double windSpeed,
        int clouds);
};

std::ostream& operator<<(std::ostream& os, const Weather& weather);