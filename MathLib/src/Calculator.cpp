// MathLib/src/Calculator.cpp
#include "MathLib/Calculator.h"
#include "CoreLib/Logger.h"

namespace MathLib {

    int Calculator::Add(int a, int b) {
        CoreLib::Logger::Log("Calculating sum...");
        return a + b;
    }

    int Calculator::Subtract(int a, int b) {
        return a - b;
    }

}  // namespace MathLib

