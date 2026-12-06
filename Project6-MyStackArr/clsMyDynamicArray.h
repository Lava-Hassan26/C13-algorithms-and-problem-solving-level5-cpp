#pragma once
#include <iostream>

using namespace std;
template<typename T>
class clsMyDynamicArray
{
protected:
	int _size = 0;
	T* tempArr = nullptr;

public:
	T* dynamicArr = nullptr;

	clsMyDynamicArray(int size = 0)
	{
		if (size < 0)
			size = 0;

		_size = size;
		dynamicArr = new T[_size];
	}

	~clsMyDynamicArray()
	{
		delete[]dynamicArr;
		dynamicArr = nullptr;
	}

	void SetItem(int index, T value)
	{
		if (index<0 || index>_size - 1)
			return;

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

	void Resize(int newSize)
	{
		if (newSize == _size || newSize < 0)
			return;

		tempArr = new T[newSize];

		if (newSize < _size)
			_size = newSize;

		for (int i = 0; i < _size; i++)
		{
			tempArr[i] = dynamicArr[i];
		}

		_size = newSize;
		delete[] dynamicArr;
		dynamicArr = tempArr;
		tempArr = nullptr;
	}

	T GetItem(int index)
	{
		if (dynamicArr == nullptr || index < 0 || index >= _size)
			return T{};

		return dynamicArr[index];
	}

	void Reverse()
	{
		if (_size <= 1 || dynamicArr == nullptr)
			return;

		tempArr = new T[_size];

		for (int i = 0; i < _size; i++)
		{
			tempArr[i] = dynamicArr[_size - 1 - i];
		}

		delete[] dynamicArr;
		dynamicArr = tempArr;
		tempArr = nullptr;
	}

	void Clear()
	{
		_size = 0;
		delete[] dynamicArr;
		dynamicArr = nullptr;
	}

	void DeleteItemAt(int index)
	{
		if (dynamicArr == nullptr || index < 0 || index >= _size)
			return;

		int newSize = _size - 1;
		tempArr = new T[newSize];
		int j = 0;

		for (int i = 0; i < _size; i++)
		{
			if (i == index)
				continue;

			tempArr[j] = dynamicArr[i];
			j++;
		}
		delete[] dynamicArr;
		dynamicArr = tempArr;
		tempArr = nullptr;
		_size = newSize;
	}

	void DeleteFirstItem()
	{
		DeleteItemAt(0);
	}

	void DeleteLastItem()
	{
		DeleteItemAt(_size - 1);
	}

	int Find(T value)
	{
		for (int i = 0; i < _size; i++)
		{
			if (dynamicArr[i] == value)
				return i;
		}
		return -1;
	}

	bool DeleteItem(T value)
	{
		int index = Find(value);
		if (index == -1)
			return false;

		DeleteItemAt(index);
		return true;
	}

	void InsertAt(int index, T value)
	{
		if (index < 0 || index > _size)
			return;

		int oldSize = _size;
		int newSize = oldSize + 1;
		tempArr = new T[newSize];

		for (int i = 0; i < index; i++)
		{
			tempArr[i] = dynamicArr[i];
		}

		tempArr[index] = value;

		for (int i = index; i < oldSize; i++)
		{
			tempArr[i + 1] = dynamicArr[i];
		}

		delete[] dynamicArr;
		dynamicArr = tempArr;
		tempArr = nullptr;
		_size = newSize;
	}

	void InsertAtBeginning(T value)
	{
		InsertAt(0, value);
	}

	void InsertAfter(int index, T value)
	{
		if (index < 0)
			index = 0;
		else if (index >= _size)
			index = _size - 1;

		InsertAt(index + 1, value);
	}

	void InsertBefore(int index, T value)
	{
		if (index < 0)
			index = 0;
		else if (index > _size)
			index = _size;

		InsertAt(index, value);
	}

	void InsertAtEnd(T value)
	{
		InsertAt(_size, value);
	}
};