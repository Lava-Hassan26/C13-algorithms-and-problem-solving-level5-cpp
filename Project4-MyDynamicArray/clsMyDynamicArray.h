#pragma once
#include <iostream>

using namespace std;
template<typename T>
class clsMyDynamicArray
{
private:
	int _size = 0;
	T* dynamicArr;

public:
	clsMyDynamicArray(int size)
	{
		_size = size;
		dynamicArr = new T[_size];
	}

	void SetItem(int index, T value)
	{
		dynamicArr[index] = value;
	}

	int Size()
	{
		return _size;
	}

	bool IsEmpty()
	{
		return !_size;
	}

	void Print()
	{
		cout << endl;
		for (int i = 0; i < _size; i++)
		{
			cout << dynamicArr[i] << " ";
		}
		cout << endl;
	}
};