#include <iostream>
#include "clsMyStack.h"

using namespace std;

int main()
{
	clsMyStack<int> stack;

	stack.Push(10);
	stack.Push(20);
	stack.Push(30);
	stack.Push(40);

	stack.Print();

	return 0;
}