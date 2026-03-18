#include <iostream>
#include "node.h"
#include "singly_linked_list.h"
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	cout << "Hi There!" << endl;
	/*
	Node* n = new Node(15);
	cout << "Node Contains " << n->getDataItem() << endl;
	n->setDataItem(12);
	cout << "Node Contains " << n->getDataItem() << endl;
	
	Node* m = new Node(5);
	cout << "Node Contains " << m->getDataItem() << endl;
	m->setDataItem(2);
	cout << "Node Contains " << m->getDataItem() << endl;
	
	n->setNext(m);
	cout << "Next Node Contains " << n->getNext()->getDataItem() << endl;
	*/
	SinglyLinkedList* sll = new SinglyLinkedList();
	//Test 01
	cout << "\nTesting insertFront()" << endl;
	sll->insertFront(5);
	sll->insertFront(4);
	sll->insertFront(3);
	sll->insertFront(2);
	sll->insertFront(1);
	sll->traverseList();
	//01
	cout << "01. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 02
	cout << "\nTesting insertEnd()" << endl;
	sll->insertEnd(7);
	sll->insertEnd(8);
	sll->insertEnd(9);
	sll->insertEnd(10);
	sll->traverseList();
	//02
	cout << "02. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 03
	cout << "\nTesting insertAt(6,6)" << endl;
	sll->insertAt(6,6);
	sll->traverseList();
	//03
	cout << "03. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 04
	cout << "\nTesting insertAt(6,1)" << endl;
	sll->insertAt(6,1);
	sll->traverseList();
	//04
	cout << "04. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 05
	cout << "\nTesting insertAt(6,12)" << endl;
	sll->insertAt(6,12);
	sll->traverseList();
	//05
	cout << "05. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 06
	cout << "\nTesting removeEnd()" << endl;
	sll->removeEnd();
	sll->traverseList();
	//06
	cout << "06. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 07
	cout << "\nTesting removeFront()" << endl;
	sll->removeFront();
	sll->traverseList();
	//07
	cout << "07. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 08
	cout << "\nTesting removeAt(5)" << endl;
	sll->removeAt(5);
	sll->traverseList();
	//08
	cout << "08. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 09
	cout << "\nTesting removeAt(1)" << endl;
	sll->removeAt(1);
	sll->traverseList();
	//09
	cout << "09. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 10
	cout << "\nTesting removeAt(8)" << endl;
	sll->removeAt(8);
	sll->traverseList();
	//10
	cout << "10. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 11
	cout << "\nTesting insertAt(100,20)" << endl;
	sll->insertAt(100,20);
	sll->traverseList();
	//11
	cout << "11. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	//Test 12
	cout << "\nTesting removeAt(20)" << endl;
	sll->removeAt(20);
	sll->traverseList();
	//12
	cout << "12. Number of Items in the Singly Linked List = " << sll->getNumberOfItems() << endl;
	return 0;
}