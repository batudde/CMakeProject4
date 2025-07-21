// Logger.h - Basit bir loglama sýnýfý

#pragma once
#include <string>

namespace CoreLib {
    class Logger {
    public:
        static void Log(const std::string& message);
    };
}
