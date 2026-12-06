#pragma once
#include <iostream>
#include "clsMyDynamicArray.h"
using namespace std;

template<typename T>
class clsMyQueueArr
{
private:
	clsMyDynamicArray<T> _myArr;

public:
	void Push(T value)
	{
		_myArr.InsertAtEnd(value);
	}

	void Pop()
	{
		_myArr.DeleteFirstItem();
	}

	void Print()
	{
		_myArr.Print();
	}

	int Size()
	{
		return _myArr.Size();
	}

	T Front()
	{
		return _myArr.GetItem(0);
	}

	T Back()
	{
		return _myArr.GetItem(Size() - 1);
	}

	T GetItemValue(short index)
	{
		return _myArr.GetItem(index);
	}

	void Reverse()
	{
		_myArr.Reverse();
	}

	void UpdateItemValue(short index, T value)
	{
		_myArr.SetItem(index, value);
	}

	bool InsertAfter(short index, T value)
	{
		return _myArr.InsertAfter(index, value);
	}

	void InsertAtFront(T value)
	{
		_myArr.InsertAtBeginning(value);
	}

	void InsertAtBack(T value)
	{
		_myArr.InsertAtEnd(value);
	}

	void Clear()
	{
		_myArr.Clear();
	}

	bool IsEmpty()
	{
		return _myArr.IsEmpty();
	}
};