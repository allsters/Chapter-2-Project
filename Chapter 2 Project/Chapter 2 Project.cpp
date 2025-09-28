// Ocean_Levels.cpp : This code produces results for rising ocean levels per year.

#include <iostream>
using namespace std;

int main()
{
	double risePerYear = 1.5; // Ocean level rise per year in mm
	double riseInFiveYears = risePerYear * 5;
	double riseInSevenYears = risePerYear * 7;
	double riseInTenYears = risePerYear * 10;

	cout << "The ocean level will rise " << riseInFiveYears << " mm in 5 years." << endl;
	cout << "The ocean level will rise " << riseInSevenYears << " mm in 7 years." << endl;
	cout << "The ocean level will rise " << riseInTenYears << " mm in 10 years." << endl;
	return 0;
}