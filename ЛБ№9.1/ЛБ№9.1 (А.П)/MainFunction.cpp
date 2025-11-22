//////////////////////////////////////////////////////////////////////////////
// Lab_9_1.cpp
// головний файл проекту Ц функц≥€ main
#include <iostream>
#include <math.h>
#include <iomanip>
#include "dod.h"
#include "sum.h"
#include "var.h"
using namespace std;
using namespace nsDod;
using namespace nsSum;
using namespace nsVar;
int main()
{
	cout << "x_p = "; cin >> x_p;
	cout << "x_k = "; cin >> x_k;
	cout << "dx = "; cin >> dx;
	cout << "e = "; cin >> e;
	cout << endl;
    
    cout << "-----------------------------------------------\n";
    cout << "   x     |   ln(x) (accurate)  |   Sum of row   |  number of terms\n";
    cout << "-----------------------------------------------\n";
   
    cout << fixed << setprecision(10);

    x = x_p;
    
    if (dx == 0) {
        cerr << "dx can't be zero.\n";
        return 1;
    }
    if ((dx > 0 && x_p > x_k) || (dx < 0 && x_p < x_k)) {
        cerr << "Uncorrect x_p, x_k and dx (no steps for interval).\n";
        return 1;
    }

    while ((dx > 0 && x <= x_k + 1e-12) || (dx < 0 && x >= x_k - 1e-12)) {
        if (x <= 0) {
            // р€д задано дл€ x>0
            cout << setw(8) << x << " |    --- (x>=0)    |      ---      |      ---\n";
        }
        else {
            sum(); // виклик процедури обчисленн€ суми (використовуЇ глобальн≥ зм≥нн≥)
            int terms = n + 1; // ≥ндекси в≥д 0..n => к≥льк≥сть = n+1
            cout << setw(8) << x << " | "
                << setw(16) << log(x) << " | "
                << setw(13) << s << " | "
                << setw(13) << terms << "\n";
        }
        x += dx;
    }

    cout << "-----------------------------------------------\n";
    return 0;
}