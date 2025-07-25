// Calculator.cpp - Toplama iþlemi

#include "MathLib/Calculator.h"
#include "CoreLib/Logger.h"

int MathLib::Calculator::Add(int a, int b) {
    CoreLib::Logger::Log("Calculating sum...");
    return a + b;
}

int Calculator::Subtract(int a, int b) {
    return a - b;   // <- yeni iþlev
}
