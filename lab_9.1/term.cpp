#include "pch.h"
#include "term.h"

namespace Term {
    double x;
    double a;
    int n;

    void next()
    {
        a *= x * x / n;
    }
}