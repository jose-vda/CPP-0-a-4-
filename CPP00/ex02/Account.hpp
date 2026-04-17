#ifndef ACCOUNT_HPP
#define ACCOUNT_HPP

class Account
{
public:
	typedef Account		t;

	static int	getNbAccounts();
	static int	getTotalAmount();
	static int	getNbDeposits();
	static int	getNbWithdrawals();
	static void	displayAccountsInfos();

	Account(int initial_deposit);
	~Account();

	void	makeDeposit(int deposit);
	bool	makeWithdrawal(int withdrawal);
	int		checkAmount() const;
	void	displayStatus() const;

private:
	static int	_nbAccounts;
	static int	_totalAmount;
	static int	_nbDeposits;
	static int	_nbWithdrawals;

	int			_accountIndex;
	int			_amount;
	int			_depositCount;
	int			_withdrawalCount;

	Account();

	static void	_displayTimestamp();
};

#endif
