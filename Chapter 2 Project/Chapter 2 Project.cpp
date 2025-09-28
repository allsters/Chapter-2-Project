// Energy_Drinkers.cpp : This code calculates approximately how many energy drinkers there are and how many of them prefer citrus flavoring.

#include <iostream>
using namespace std;

int main()
{
	int totalCustomers = 16500;
	double percentEnergyDrinkers = 0.15;
	double percentCitrusDrinkers = 0.58;

	double energyDrinkCustomers = totalCustomers * percentEnergyDrinkers;
	double citrusDrinkCustomers = energyDrinkCustomers * percentCitrusDrinkers;

	cout << "Approximate number of customers purchasing one or more energy drinks per week: " << energyDrinkCustomers << endl;
	cout << "Approximate number of customers who prefer citrus flavored energy drinks: " << citrusDrinkCustomers << endl;
	return 0;
}


