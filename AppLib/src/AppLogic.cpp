// AppLogic.cpp - Uygulama mantýðý

#include "AppLib/AppLogic.h"
#include "MathLib/Calculator.h"
#include "CoreLib/Logger.h"

void AppLib::AppLogic::Run() {
    int result = MathLib::Calculator::Add(3, 4);
    CoreLib::Logger::Log("Result: " + std::to_string(result));
}
