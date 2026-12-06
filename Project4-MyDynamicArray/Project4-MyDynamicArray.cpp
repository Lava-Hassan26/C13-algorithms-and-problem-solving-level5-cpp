#include <iostream>
#include "clsMyDynamicArray.h"

using namespace std;

int main()
{
	clsMyDynamicArray <int> dynamicArr(5);

	dynamicArr.SetItem(0, 10);
	dynamicArr.SetItem(1, 20);
	dynamicArr.SetItem(2, 30);
	dynamicArr.SetItem(3, 40);
	dynamicArr.SetItem(4, 50);

	dynamicArr.Print();

	return 0;
}