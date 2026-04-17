#include "Account.hpp"
#include <iostream>
#include <ctime>
#include <iomanip>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_nbDeposits = 0;
int Account::_nbWithdrawals = 0;

void Account::_displayTimestamp()
{
	std::time_t t = std::time(NULL);
	std::tm *tm = std::localtime(&t);
	std::cout << "["
		<< (tm->tm_year + 1900)
		<< std::setfill('0') << std::setw(2) << (tm->tm_mon + 1)
		<< std::setfill('0') << std::setw(2) << tm->tm_mday
		<< "_"
		<< std::setfill('0') << std::setw(2) << tm->tm_hour
		<< std::setfill('0') << std::setw(2) << tm->tm_min
		<< std::setfill('0') << std::setw(2) << tm->tm_sec
		<< "] ";
}

Account::Account(int initial_deposit) : _amount(initial_deposit), _depositCount(0), _withdrawalCount(0)
{
	_accountIndex = _nbAccounts++;
	_totalAmount += initial_deposit;
	_displayTimestamp();
	std::cout << "index:" << _accountIndex
		<< ";amount:" << _amount
		<< ";created" << std::endl;
}

Account::~Account()
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex
		<< ";amount:" << _amount
		<< ";closed" << std::endl;
}

int Account::getNbAccounts()    { return _nbAccounts; }
int Account::getTotalAmount()   { return _totalAmount; }
int Account::getNbDeposits()    { return _nbDeposits; }
int Account::getNbWithdrawals() { return _nbWithdrawals; }

void Account::displayAccountsInfos()
{
	_displayTimestamp();
	std::cout << "accounts:" << _nbAccounts
		<< ";total:" << _totalAmount
		<< ";deposits:" << _nbDeposits
		<< ";withdrawals:" << _nbWithdrawals << std::endl;
}

void Account::makeDeposit(int deposit)
{
	_displayTimestamp();
	int prev = _amount;
	_amount += deposit;
	_depositCount++;
	_nbDeposits++;
	_totalAmount += deposit;
	std::cout << "index:" << _accountIndex
		<< ";p_amount:" << prev
		<< ";deposit:" << deposit
		<< ";amount:" << _amount
		<< ";nb_deposits:" << _depositCount << std::endl;
}

bool Account::makeWithdrawal(int withdrawal)
{
	_displayTimestamp();
	if (withdrawal > _amount)
	{
		std::cout << "index:" << _accountIndex
			<< ";p_amount:" << _amount
			<< ";withdrawal:refused" << std::endl;
		return false;
	}
	int prev = _amount;
	_amount -= withdrawal;
	_withdrawalCount++;
	_nbWithdrawals++;
	_totalAmount -= withdrawal;
	std::cout << "index:" << _accountIndex
		<< ";p_amount:" << prev
		<< ";withdrawal:" << withdrawal
		<< ";amount:" << _amount
		<< ";nb_withdrawals:" << _withdrawalCount << std::endl;
	return true;
}

int Account::checkAmount() const { return _amount; }

void Account::displayStatus() const
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex
		<< ";amount:" << _amount
		<< ";deposits:" << _depositCount
		<< ";withdrawals:" << _withdrawalCount << std::endl;
}
