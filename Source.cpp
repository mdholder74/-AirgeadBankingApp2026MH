

#include <iostream>
#include <vector>
#include "investment.h"

int main()
{
	char userChoice = 'Y';

	while (userChoice == 'Y' || userChoice == 'y') {
		
    double initialInvestment = 0;
    double monthlyDeposit = 0;
    double annualInterest = 0;
    int numberOfYears = 0;

    std::cout << "**** Data Input ****" << std::endl;
    std::cout << "Initial Investment Amount: ";
    std::cin >> initialInvestment;
    std::cout << "Monthly Deposit: ";
    std::cin >> monthlyDeposit;
    std::cout << "Annual Interest: ";
    std::cin >> annualInterest;
    std::cout << "Number of Years: ";
    std::cin >> numberOfYears;

    std::cout << "Press any key to continue...";
    std::cin.ignore();
    std::cin.get();

	Investment moesInvestment(initialInvestment, monthlyDeposit, annualInterest, numberOfYears);// Create an Investment object with user inputs from the main function

	std::vector<double> balancesWithoutMonthlyDeposit;// Vector to hold yearly end balances without monthly deposits
	std::vector<double> interestWithoutMonthlyDeposit;// Vector to hold yearly interest earned without monthly deposits
	std::vector<double> balancesWithMonthlyDeposit;// Vector to hold yearly end balances with monthly deposits
	std::vector<double> interestWithMonthlyDeposit;// Vector to hold yearly interest earned with monthly deposits

	moesInvestment.investmentBalances(0.0, balancesWithoutMonthlyDeposit, interestWithoutMonthlyDeposit);
    moesInvestment.investmentBalances(monthlyDeposit, balancesWithMonthlyDeposit, interestWithMonthlyDeposit);
	moesInvestment.showInvestmentReport("Investment Report Without Monthly Deposits", balancesWithoutMonthlyDeposit, interestWithoutMonthlyDeposit);
	moesInvestment.showInvestmentReport("Investment Report With Monthly Deposits", balancesWithMonthlyDeposit, interestWithMonthlyDeposit);
	
	std::cout << "Do you want to continue? (Y/N): ";
	std::cin >> userChoice;
	}
	return 0;
}