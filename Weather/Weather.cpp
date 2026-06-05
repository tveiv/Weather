#include "Weather.h"

#include <utility>

Weather::Weather(std::string city,
    double lon,
    double lat,
    double temperature,
    std::string weather,
    double windSpeed,
    int clouds)
    : city(std::move(city)),
    lon(lon),
    lat(lat),
    temperature(temperature),
    weather(std::move(weather)),
    windSpeed(windSpeed),
    clouds(clouds) {
}

std::ostream& operator<<(std::ostream& os, const Weather& weather) {
    os << "City: " << weather.city
        << ", lon: " << weather.lon
        << ", lat: " << weather.lat
        << ", temperature: " << weather.temperature
        << ", weather: " << weather.weather
        << ", wind speed: " << weather.windSpeed
        << ", clouds: " << weather.clouds;
    return os;
}