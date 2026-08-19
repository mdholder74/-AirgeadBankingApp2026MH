#include "Investment.h"
#include <iostream>
#include <iomanip>

Investment::Investment(double t_initialAmount, double t_monthlyDeposit, double t_annualInterestRate, int t_years)
	: m_initialAmount(t_initialAmount), m_monthlyDeposit(t_monthlyDeposit), m_annualInterestRate(t_annualInterestRate), m_years(t_years)// Sets class's member variables to what was passed in from the main function object before the constructor is called
{
}

void Investment::investmentBalances(double t_monthlyDeposit, std::vector<double>& yearlyEndBalances, std::vector<double>& yearlyInterestEarned)
{
	yearlyEndBalances.clear(); // Clear the vector to ensure it's empty before starting calculations
	yearlyInterestEarned.clear(); // Clear the vector to ensure it's empty before starting calculations
	double currentBalance = m_initialAmount; // Starts the running balance with the initial amount set in the constructor
	double monthlyInterestRate = m_annualInterestRate / 100.0 / 12.0; // Takes the annual interest rate, converts it to a decimal, and divides by 12 to get the monthly interest rate e.g (0.05 / 12 ≈ 0.004167)
	
	for (int year = 1; year <= m_years; ++year)
	{
		double totalInterestForYear = 0.0;
		for (int month = 1; month <= 12; ++month)
		{
			currentBalance += t_monthlyDeposit; // Add the monthly deposit to balance
			double interestForMonth = currentBalance * monthlyInterestRate; // Calculate interest for the month based on the current balance and the monthly interest rate
			currentBalance += interestForMonth; // Add interest for the month to the current balance
			totalInterestForYear += interestForMonth; // Accumulate total interest earned for the year
		}
		yearlyEndBalances.push_back(currentBalance); // Store end balance for the year
		yearlyInterestEarned.push_back(totalInterestForYear); // Store total interest earned for the year
	}
}

void Investment::showInvestmentReport(const std::string& title, const std::vector<double>& balances, const std::vector<double>& interest)
{
	std::cout << "\n" << title << std::endl;
	std::cout << "====================================================" << std::endl;
	std::cout << "Year\tYear End Balance\tYear End Earned Interest" << std::endl;
	std::cout << "----------------------------------------------------" << std::endl;
	std::cout << std::fixed << std::setprecision(2);   // Applied once here to set the precision for all subsequent outputs
	for (size_t i = 0; i < balances.size(); i++) {
		std::cout << (i + 1) << "\t$" << balances[i] << "\t\t$" << interest[i] << std::endl;
	}
}