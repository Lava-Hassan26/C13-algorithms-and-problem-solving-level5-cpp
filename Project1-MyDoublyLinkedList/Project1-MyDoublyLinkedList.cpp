#include <iostream>
#include "clsMyDoublyLinkedList.h"

using namespace std;

int main()
{
    clsMyDoublyLinkedList <int> dbLinkedList;

    dbLinkedList.InsertAtBeginning(5);


    dbLinkedList.PrintList();

    dbLinkedList.DeleteFirstNode();  
    dbLinkedList.PrintList();


    return 0;
}