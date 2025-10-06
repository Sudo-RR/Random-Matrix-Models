// RandomMatrixModels.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#define _USE_MATH_DEFINES

#include <iostream>
#include <cmath>
double GaussianPDF(double x, double mean, double sd);
int main()
{
	double X; // Random Variable
	double mean;
	double sd;
	X = rand();
	std::cout << "Enter Mean and SD of the Gaussian Distribution";
	std::cin >> mean >> sd;
	std::cout << "You entered mean: "<<mean<<" SD: "<<sd;
	std::cout << "\nRandom Variable X: " << X;
	std::cout << "\nGaussian PDF at X: " << GaussianPDF(X, mean, sd);


	std::cout << "\nPress Enter to exit...";
	std::cin.ignore();
	std::cin.get();
	return 0;
}
double GaussianPDF(double x,double mean, double sd) {
	double mean_dev = pow((x - mean), 2);
	double pdf = (1 / sqrt(2 * M_PI * pow(sd, 2))) * exp(-mean_dev / (2 * pow(2, sd)));
	return pdf;
}

