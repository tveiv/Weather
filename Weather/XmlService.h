#pragma once

#include <string>

#include "Service.h"

class XmlService : public Service {
public:
    Weather getWeather(std::string s) override;
    ~XmlService() override = default;
};