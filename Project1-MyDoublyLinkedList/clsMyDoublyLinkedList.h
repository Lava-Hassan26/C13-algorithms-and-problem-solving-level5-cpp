#pragma once
#include <iostream>

using namespace std;

template<typename T> class clsMyDoublyLinkedList
{
public:
	class Node
	{
	public:
		T value;
		Node* prev = nullptr;
		Node* next = nullptr;
	};

private:
	int _size = 0;

public:
	Node* _head = NULL;

	void InsertAtBeginning(T value)
	{
		Node* newNode = new Node();

		newNode->value = value;
		newNode->prev = NULL;
		newNode->next = _head;

		if (_head != NULL)
			_head->prev = newNode;

		_head = newNode;
		_size++;
	}

	Node* Find(T value)
	{
		Node* current = _head;
		while (current != NULL)
		{
			if (current->value == value)
				return current;
			current = current->next;
		}
		return NULL;
	}

	void InsertAfter(Node*& afterNode, T value)
	{
		if (afterNode == NULL)
			return;

		Node* newNode = new Node();
		newNode->value = value;

		newNode->prev = afterNode;
		newNode->next = afterNode->next;

		if (afterNode->next != NULL)
			afterNode->next->prev = newNode;
		afterNode->next = newNode;
		_size++;
	}

	void InsertAtEnd(T value)
	{
		Node* newNode = new Node();
		newNode->value = value;
		newNode->next = NULL;

		if (_head == NULL)
		{
			newNode->prev = _head;
			_head = newNode;
			_size++;
			return;
		}

		Node* last = _head;
		while (last->next != NULL)
		{
			last = last->next;
		}

		newNode->prev = last;
		last->next = newNode;
		_size++;
	}

	void DeleteNode(Node*& node)
	{
		if (_head == NULL || node == NULL)
			return;

		if (_head == node)
			_head = node->next;

		if (node->next != NULL)
			node->next->prev = node->prev;

		if (node->prev != NULL)
			node->prev->next = node->next;

		delete node;
		node = nullptr;
		_size--;
	}

	void DeleteFirstNode()
	{
		if (_head == NULL)
			return;

		if (_head->next == NULL)
		{
			delete _head;
			_head = nullptr;
			_size--;
			return;
		}

		Node* firstNode = _head;

		_head->next->prev = NULL;
		_head = _head->next;

		delete firstNode;
		firstNode = NULL;
		_size--;
	}

	void DeleteLastNode()
	{
		if (_head == NULL)
			return;

		if (_head->next == NULL)
		{
			delete _head;
			_head = nullptr;
			_size--;
			return;
		}

		Node* lastNode = _head;
		while (lastNode->next != NULL)
		{
			lastNode = lastNode->next;
		}

		lastNode->prev->next = NULL;
		delete lastNode;
		lastNode = nullptr;

		_size--;
	}

	int Size()
	{
		return _size;
	}

	bool IsEmpty()
	{
		return _size == 0;
	}

	void Clear()
	{
		while (_head != NULL)
		{
			DeleteFirstNode();
		}
		_size = 0;
	}

	void Reverse()
	{
		if (_head == nullptr || _head->next == nullptr)
			return;

		Node* current = _head;
		Node* newHead = nullptr;

		while (current != nullptr)
		{
			newHead = current;

			Node* temp = current->prev;
			current->prev = current->next;
			current->next = temp;

			current = current->prev;
		}

		_head = newHead;
	}

	Node* GetNode(short index)
	{
		if (index < 0 || index>_size - 1)
			return nullptr;

		Node* current = _head;
		for (short i = 0; i < index; i++)
		{
			current = current->next;
		}
		return current;
	}

	T GetItemValue(short index)
	{
		Node* node = GetNode(index);
		if (node == nullptr)
			throw out_of_range("Index out of range");

		return node->value;
	}

	bool UpdateItemValue(short index, T value)
	{
		Node* node = GetNode(index);

		if (node == nullptr)
			return false;

		node->value = value;
		return true;
	}

	bool InsertAfter(short index, T value)
	{
		Node* afterNode = GetNode(index);

		if (afterNode == nullptr)
			return false;

		InsertAfter(afterNode, value);
		return true;
	}

	void PrintList()
	{
		Node* current = _head;
		while (current != NULL)
		{
			cout << current->value << " ";
			current = current->next;
		}
		cout << endl;
	}
};