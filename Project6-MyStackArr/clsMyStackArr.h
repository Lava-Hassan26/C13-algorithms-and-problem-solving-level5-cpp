#pragma once
#include <iostream>
#include "clsMyQueueArr.h"

using namespace std;

template <typename T>
class clsMyStackArr : public clsMyQueueArr<T>
{
public:
	void Push(T item)
	{
		this->InsertAtFront(item);
	}

	T Top()
	{
		return this->Front();
	}

	T Bottom()
	{
		return this->Back();
	}
};