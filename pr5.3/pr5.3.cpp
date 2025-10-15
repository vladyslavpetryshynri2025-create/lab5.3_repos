#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
double f(const double x);
int main()
{
	double yp, yk, t;
	int n;
	cout << "yp = "; cin >> yp;
	cout << "yk = "; cin >> yk;
	cout << "n = "; cin >> n;
	cout << fixed;
	cout << "--------------------------" << endl;
	cout << "|" << setw(7) << "y" << " |"
		<< setw(14) << "t" << " |"	<< endl;
	cout << "--------------------------" << endl;
	double dy = (yk - yp) / n;
	double y = yp;
	while (y <= yk)
	{
		t = f(1 + y * y) + pow(f(f(1) + pow(f(y * y), 2)),2);
		cout << "|" << setw(7) << setprecision(2) << y << " |"
			<< setw(14) << setprecision(5) << t << " |"
			<< endl;
		y += dy;
	}
	return 0;
}
double f(const double x)
{
	if (abs(x) >= 1)
		return cos(x/2) / (1 + sin(x)*sin(x));
	else
	{
		double S = 0;
		int i = 0;
		double a = 1;
		S = a;
		do
		{
			i++;
			double R = pow (x , 3*i) / (2*i - 5) * (2*i - 4) * (2 * i - 3) * (2 * i - 2) * (2 * i - 1) * (2*i);
			a *= R;
			S += a;
		} while (i < 6);
		return S;
	}
}
