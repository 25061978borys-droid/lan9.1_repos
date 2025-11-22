//////////////////////////////////////////////////////////////////////////////
// dod.cpp
// файл реалізації функції
#include "dod.h"
#include "var.h" // підключили зовнішні оголошення змінних
#include <corecrt_math.h>
using namespace nsVar;
void nsDod::dod() {
	double r_base = pow(x - 1, 2 * n + 1); // доданок домножується на
	double s_base = pow(x + 1, 2 * n + 1);
	double  r = r_base / (2 * n + 1) * s_base;
	a *= r;
} // коефіцієнт рекурентності