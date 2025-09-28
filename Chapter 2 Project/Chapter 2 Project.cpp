// Miles_Per_Gallon.cpp : This project shows the amount of miles a car can drive on one tank of gas.

#include <iostream>
using namespace std;

int main()
{
	double tankGallons = 20.0;
	double mpgTown = 23.5;
	double mpgHighway = 28.9;

	double distanceTown = tankGallons * mpgTown;
	double distanceHighway = tankGallons * mpgHighway;

	cout << "Distance the car can travel on one tank of gas in town: " << distanceTown << " miles" << endl;
	cout << "Distance the car can travel on one tank of gas on the highway: " << distanceHighway << " miles" << endl;
	return 0;
}
