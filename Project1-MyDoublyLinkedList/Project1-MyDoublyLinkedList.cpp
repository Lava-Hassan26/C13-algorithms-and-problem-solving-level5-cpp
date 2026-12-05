#include <iostream>
#include "clsMyDoublyLinkedList.h"

using namespace std;

int main()
{
    clsMyDoublyLinkedList <int> dbLinkedList;

    dbLinkedList.InsertAtBeginning(5);
    dbLinkedList.InsertAtBeginning(4);
    dbLinkedList.InsertAtBeginning(3);
    dbLinkedList.InsertAtBeginning(2);
    dbLinkedList.InsertAtBeginning(1);
    dbLinkedList.InsertAtBeginning(0);


    dbLinkedList.PrintList();
    cout << dbLinkedList.Size() << endl;

    dbLinkedList.Reverse();

    dbLinkedList.PrintList();
    cout << dbLinkedList.Size() << endl;
    return 0;
}