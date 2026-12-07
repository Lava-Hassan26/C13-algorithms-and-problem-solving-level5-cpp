#pragma once
#include <iostream>
#include <stack>

using namespace std;

class clsMyString
{
private:
	stack<string> _undo;
	stack<string> _redo;
	string _value = "";

public:
	clsMyString(string value = "")
	{
		_value = value;
	}

	void Set(string value)
	{
		_undo.push(_value);
		_value = value;
	}

	string Get()
	{
		return _value;
	}

	void Undo()
	{
		if (!_undo.empty())
		{
			_redo.push(_value);
			_value = _undo.top();
			_undo.pop();
		}
	}

	void Redo()
	{
		if (!_redo.empty())
		{
			_undo.push(_value);
			_value = _redo.top();
			_redo.pop();
		}
	}
};