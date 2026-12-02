#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>
#include "series.h"
#include "term.h"
using namespace std;

int main()
{
    double first, last, dx;

    cout << "Enter first, last, dx, eps: ";
    if (!(cin >> first >> last >> dx >> Series::eps) ||
        !isfinite(first) || !isfinite(last) || !isfinite(dx) ||
        !isfinite(Series::eps) || first > last || dx <= 0 ||
        first + dx == first || Series::eps <= 0) {
        cout << "Invalid input.\n";
        return 1;
    }

    cout << "\nTaylor series for exp(x*x)\n";
    cout << setw(12) << "x" << setw(20) << "exp(x*x)"
        << setw(20) << "Series sum" << setw(10) << "Terms" << '\n';
    cout << setprecision(10);

    double limit = nextafter(last, numeric_limits<double>::infinity());

    for (int i = 0; ; i++) {
        Term::x = first + i * dx;
        if (Term::x > limit)
            break;

        double exact = exp(Term::x * Term::x);
        if (!isfinite(exact)) {
            cout << "The value is too large for double.\n";
            return 1;
        }

        Series::calculate();

        cout << setw(12) << Term::x << setw(20) << exact
            << setw(20) << Series::sum << setw(10) << Series::count << '\n';

        if (Term::x >= last)
            break;
    }
}