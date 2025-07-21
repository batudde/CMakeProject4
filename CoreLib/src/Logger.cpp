// Logger.cpp - Loglama iþlevinin tanýmý

#include "CoreLib/Logger.h"
#include <iostream>

void CoreLib::Logger::Log(const std::string& message) {
    std::cout << "[CoreLib] " << message << std::endl;
}
