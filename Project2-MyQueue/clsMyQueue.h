#pragma once
#include <iostream>
#include "clsMyDoublyLinkedList.h"

using namespace std;

template<typename T> 
class clsMyQueue
{
private:
	clsMyDoublyLinkedList<T> _myList;

public:
	void Push(T value)
	{
		_myList.InsertAtEnd(value);
	}

	void Pop()
	{
		_myList.DeleteFirstNode();
	}

	void Print()
	{
		_myList.PrintList();
	}

	int Size()
	{
		return _myList.Size();
	}

	T Front()
	{
		return _myList.GetItemValue(0);
	}

	T Back()
	{
		return _myList.GetItemValue(Size() - 1);
	}
};