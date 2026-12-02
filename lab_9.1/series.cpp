#include "pch.h"
#include "series.h"
#include "term.h"

namespace Series {
    double eps;
    double sum;
    int count;

    void calculate()
    {
        Term::a = 1;
        Term::n = 0;
        sum = 1;
        count = 1;

        do {
            Term::n++;
            Term::next();
            sum += Term::a;
            count++;
        } while (Term::a > eps);
    }
}