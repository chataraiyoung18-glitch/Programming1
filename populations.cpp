//Chatarai Young
//Lab: Lab 08
//Due Date: November 12, 2026
//Filename: population.cpp
//Description: This program will calculate how many years it takes for Town A's population to become greater than or equal to Town B's.

#include <iostream>
#include <iomanip>
using namespace std;

int main ()
{
  //Declare variables for populations and growth rates
  double townA, townB;
  double growthA, growthB;
  int years = 0;

// Get the starting populations
cout << "Enter the initial population of town A: ";
cin >> growthA;

cout << "Enter the initial population or town B: ";
cin >> growthA;

//Get the annual growth rates
cout << "Enter the growth rate of town A (%): ";
cin >> growthA;

cout << "Enter the growth rate of town B (%): ";
cin >> growthB;

//Convert percentages into decimal values
growthA = growthA / 100;
growthB = growthB / 100;

//Repeat method until town A catches up with town B 
while ( townA < townB)
{
  //Increase both town populations each year
  townA = townA + (townA * growthA);
  townB = townB + (townB * growthB);

// Keep track of the number of years
years++;
}

//Display the results
cout << fixed << setprecision(2);

cout << "Number of years: " << years << endl;

cout << "Population of town A: " << townA << endl;

cout << "Population of town B: " << townB << endl;

return 0;
}

  



