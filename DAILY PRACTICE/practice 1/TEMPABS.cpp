#include<iostream>
using namespace std;
template<class T>
T abs(T n)   // the first T is function declaration, the second T is the type of parameter
{
	return (n < 0) ? -n : n;
}
int main()
{
	int int1, int2;
	int1 = -5;
	int2 = 10;
	cout << "Absolute value of " << int1 << " is " << abs(int1) << endl;
	cout << "Absolute value of " << int2 << " is " << abs(int2) << endl;
	float float1, float2;
	float1 = -5.5;
	float2 = 10.5;
	cout << "Absolute value of " << float1 << " is " << abs(float1) << endl;
	cout << "Absolute value of " << float2 << " is " << abs(float2) << endl;
	double double1, double2;
	double1 = -5.5;
	double2 = 10.5;
	cout << "Absolute value of " << double1 << " is " << abs(double1) << endl;
	cout << "Absolute value of " << double2 << " is " << abs(double2) << endl;
	long long1, long2;
	long1 = -52222222222222;
	long2 = 1022222222222222222;
	cout << "Absolute value of " << long1 << " is " << abs(long1) << endl;
	cout << "Absolute value of " << long2 << " is " << abs(long2) << endl;
	return 0;
}