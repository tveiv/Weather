#pragma once

#include <string>

#include "Service.h"

class JsonService : public Service {
public:
    Weather getWeather(std::string s) override;
    ~JsonService() override = default;
};