#pragma once
#include <iostream>
#include "clsMyDoublyLinkedList.h"

using namespace std;

template<typename T> 
class clsMyQueue
{
protected:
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

	T GetItemValue(short index)
	{
		return _myList.GetItemValue(index);
	}

	void Reverse()
	{
		_myList.Reverse();
	}

	bool UpdateItemValue(short index, T value)
	{
		return _myList.UpdateItemValue(index, value);
	}

	bool InsertAfter(short index, T value)
	{
		return _myList.InsertAfter(index, value);
	}

	void InsertAtFront(T value)
	{
		_myList.InsertAtBeginning(value);
	}

	void InsertAtBack(T value)
	{
		_myList.InsertAtEnd(value);
	}

	void Clear()
	{
		_myList.Clear();
	}

	bool IsEmpty()
	{
		return _myList.IsEmpty();
	}
};