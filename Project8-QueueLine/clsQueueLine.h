#pragma once
#include <iostream>
#include <queue>
#include <stack>
#include <string>
#include "clsDate.h"

using namespace std;

class clsQueueLine
{
private:
	string _prefix = "";
	short _avgServingTime = 0;
	int _totalTickets = 0;

	class clsTicket
	{
	private:
		int _number = 0;
		string _prefix = "";
		string _ticketDateTime = "";
		short _avgServingTime = 0;
		short _expectedServingTime = 0;
		short _waitingClients = 0;

	public:
		clsTicket(string prefix, int number, short waitingClients, short avgServingTime)
		{
			_prefix = prefix;
			_number = number;
			_waitingClients = waitingClients;
			_avgServingTime = avgServingTime;
			_ticketDateTime = clsDate::GetStringSystemDateTime();
			_expectedServingTime = _waitingClients * _avgServingTime;
		}

		string GetPrefix()
		{
			return _prefix;
		}

		int GetNumber()
		{
			return _number;
		}

		string GetFullNumber()
		{
			return _prefix + to_string(_number);
		}

		string GetTicketDateTime()
		{
			return _ticketDateTime;
		}

		short GetAvgServingTime()
		{
			return _avgServingTime;
		}

		short GetWaitingClients()
		{
			return _waitingClients;
		}

		short GetExpectedServingTime()
		{
			return _expectedServingTime = _waitingClients * _avgServingTime;
		}

		void Print()
		{
			cout << "\n\t\t\t  _______________________\n";
			cout << "\n\t\t\t\t    " << GetFullNumber();
			cout << "\n\n\t\t\t    " << GetTicketDateTime();
			cout << "\n\t\t\t    Waiting Clients = " << GetWaitingClients();
			cout << "\n\t\t\t      Serve Time In";
			cout << "\n\t\t\t       " << GetExpectedServingTime() << " Minutes.";
			cout << "\n\t\t\t  _______________________\n";
		}
	};

	queue<class clsTicket> _queueLine;

public:
	clsQueueLine(string prefix, short avgServingTime)
	{
		_prefix = prefix;
		_avgServingTime = avgServingTime;
		_totalTickets = 0;
	}

	void IssueTicket()
	{
		_totalTickets++;
		clsTicket ticket(_prefix, _totalTickets, WaitingClients(), _avgServingTime);
		_queueLine.push(ticket);
	}

	short WaitingClients()
	{
		return _queueLine.size();
	}

	string WhoIsNext()
	{
		if (_queueLine.empty())
			return "\nNo Clients Left\n";
		return _queueLine.front().GetFullNumber();
	}

	bool ServeNextClient()
	{
		if (_queueLine.empty())
			return false;
		_queueLine.pop();
		return true;
	}

	short ServedClients()
	{
		return _totalTickets - WaitingClients();
	}

	void PrintQueueInfo()
	{
		cout << "\n\t\t\t _________________________\n";
		cout << "\n\t\t\t\tQueue Info";
		cout << "\n\t\t\t _________________________\n";
		cout << "\n\t\t\t    Prefix          = " << _prefix;
		cout << "\n\t\t\t    Total Tickets   = " << _totalTickets;
		cout << "\n\t\t\t    Served Clients  = " << ServedClients();
		cout << "\n\t\t\t    Waiting Clients = " << WaitingClients();
		cout << "\n\t\t\t _________________________\n";
		cout << "\n";
	}

	void PrintTicketsLineLTR()
	{
		if (_queueLine.empty())
		{
			cout << "\n\t\tTickets: No Tickets.\n";
			return;
		}

		cout << "\n\t\tTickets: ";
		queue<clsTicket> tempQueueLine = _queueLine;
		stack<clsTicket> tempStackLine;

		while (!tempQueueLine.empty())
		{
			tempStackLine.push(tempQueueLine.front());
			tempQueueLine.pop();
		}

		while (!tempStackLine.empty())
		{
			clsTicket ticket = tempStackLine.top();
			cout << ticket.GetFullNumber();
			tempStackLine.pop();

			if (!tempStackLine.empty())
				cout << " --> ";
		}
		cout << "\n";
	}

	void PrintAllTickets()
	{
		cout << "\n\n\t\t\t       ---Tickets---";
		if (_queueLine.empty())
		{
			cout << "\n\n\t\t\t     ---No Tickets---\n";
			return;
		}

		queue<clsTicket> tempQueueLine = _queueLine;
		while (!tempQueueLine.empty())
		{
			tempQueueLine.front().Print();
			tempQueueLine.pop();
		}
	}
};