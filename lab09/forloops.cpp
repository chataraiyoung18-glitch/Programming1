//Chatarai Young
//Lab09
//Filename: forloops.cpp
//Description: This program uses for loops to display odd numbers, calculates sums, display squares, and print uppercase letters.

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{ 
    //Declare variables
    int firstNum, secondNum;
    long long evenSum = 0;
    long long oddSquareSum=0;
    
    //A. Get two intergers from the user
    cout << "Enter the first integer: ";
    cin >> firstNum;

    cout << "Enter the second interger: ";
    cin >> secondNum;

    //Validate the numbers
    while( firstNum >= secondNum)

    //B. Display odd numbers
    cout << "odd numbers between"  << firstNum << "and" << secondNum << "; ";

    for (int number = firstNum; number <= secondNum; number++) 
      if (number % 2 != 0) 
        cout << number << " ";
    cout << endl;

    //C. Calculate the sum of all even numbers
    for ( int number = firstNum; number <= secondNum; number++)
        if (number % 2 == 0)
            evenSum += number;
            
    cout << "Sum of even numbers between " << firstNum << " and " << secondNum << "; " << evenSum << endl;

    //D. Display numbers 1 through 10 and their squares
    cout << "\number" << setw(12) << "Square" << endl;

    for (int number = 1; number <=10; number++)
    cout << setw(6) << number << setw(12) << number * number << endl;
    
    //E. Calculate the sum of the squares of odd numbers
    for (int number = firstNum; number <= secondNum; number++)
        if (number % 2 != 0)
        oddSquareSum += static_cast<long long>(number) * number;

    cout << "Sum of square of odd numbers between " << firstNum << " and " << secondNum << "; " << oddSquareSum << endl;

    //F. Display all uppercase letters
    cout << "Uppercase letters: ";

    for (char letter = 'A'; letter <= 'Z'; letter++)
    cout << letter << " ";

    cout << endl;

    return 0;

}

        
    
    

