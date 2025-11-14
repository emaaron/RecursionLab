//
// Created by Christopher Vaughn on 11/4/25.
//

/*
*	Name: Aaron Vasquez
*	Date: November 13, 2025
*	Assignment: Lab Activities: Recursion
*/

// Included libraries
#include <iostream> // (cout)

// Inlcuded header files
#include "recursiveFunctions.h"

// Factorial
long long factorial(int n)
{
	if (n <= 1)
	{
		return 1;
	}
	else {
		return n * factorial(n - 1);
	}
}

// Fibonacci
int fibonacci(int n)
{
	if (n <= 1)
	{
		return n;
	}
	else {
		return fibonacci(n - 1) + fibonacci(n - 2);
	}
}

// Sum Digits
int sumDigits(int n)
{
	if ((n / 10) == 0)
	{
		return n;
	}
	else {
		return n % 10 + sumDigits(n / 10);
	}
}

// Tower of Honoi (Challenge 2)
void towerOfHanoi(int n, char source, char auxiliary, char destination)
{
	if (n == 1)
	{
		std::cout << "-----\nDisk #"<< n << ':'
			<< "\nMoved to: " << destination
			<< "\nOriginally from: "<< source
			<< std::endl;
	}
	else {
		towerOfHanoi(n - 1, source, destination, auxiliary);
		std::cout << "-----\nDisk #" << n << ':'
			<< "\nMoved to: " << destination
			<< "\nOriginally from: " << source
			<< std::endl;
		towerOfHanoi(n - 1, auxiliary, source, destination);
	}
}