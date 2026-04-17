#include "Account.hpp"
#include <algorithm>
#include <functional>

int main()
{
	Account::t	accounts[] = {
		Account(42), Account(54), Account(957), Account(432),
		Account(1234), Account(0), Account(754), Account(16576)
	};
	int const	naccounts = sizeof(accounts) / sizeof(*accounts);

	Account::displayAccountsInfos();
	std::for_each(accounts, accounts + naccounts, std::mem_fn(&Account::displayStatus));

	int const	d[] = { 5, 765, 564, 2, 87, 23, 9, 20 };
	for (int i = 0; i < naccounts; i++)
		accounts[i].makeDeposit(d[i]);
	Account::displayAccountsInfos();
	std::for_each(accounts, accounts + naccounts, std::mem_fn(&Account::displayStatus));

	int const	w[] = { 321, 34, 657, 4, 76, 275, 657, 7654 };
	for (int i = 0; i < naccounts; i++)
		accounts[i].makeWithdrawal(w[i]);
	Account::displayAccountsInfos();
	std::for_each(accounts, accounts + naccounts, std::mem_fn(&Account::displayStatus));

	return 0;
}
