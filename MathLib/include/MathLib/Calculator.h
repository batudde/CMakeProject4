// Calculator.h - Matematiksel iþlemler

#pragma once

namespace MathLib {
    class Calculator {
    public:
        static int Add(int a, int b);
        int Subtract(int a, int b);   // <- bunu sonradan ekledik
    };
}
