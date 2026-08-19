#ifndef AIRGEADBANKINGAPP2026MH_INVESTMENT_H_
#define AIRGEADBANKINGAPP2026MH_INVESTMENT_H_
#include <vector>
#include <string>

class Investment
{

public:
	/*
	* Constructor for the Investment class.
	* @param t_initialAmount The initial amount of the investment.
	* @param t_monthlyDeposit The monthly deposit amount.
	* @param t_annualInterestRate The annual interest rate (as a percentage).
	* @param t_years The duration of the investment in years.
	*/
	Investment(double t_initialAmount, double t_monthlyDeposit, double t_annualInterestRate, int t_years);

	void investmentBalances(double t_monthlyDeposit, std::vector<double>& yearlyEndBalances, std::vector<double>& yearlyInterestEarned);

	void showInvestmentReport(const std::string& title, const std::vector<double>& balances, const std::vector<double>& interest);

private:
	double m_initialAmount; // The initial amount of the investment
	double m_monthlyDeposit; // The monthly deposit amount
	double m_annualInterestRate; // The annual interest rate (as a percentage)
	int m_years; // The duration of the investment in years
};
#endif 

