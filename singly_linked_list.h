#ifndef SINGLY_LINKED_LIST_H
#define SINGLY_LINKED_LIST_H

#include "node.h"
#include <iostream>	//for NULL

/*
	Declare the class Singly_Linked_list which accounts for the singly linked list data structure.
*/
class SinglyLinkedList{
	private:
		//declare the properties of the singly linked list class.
		
		/*
			this vaiable records the number of items available in the linked list.
			this is initially zero and incremented everytime a new item is inserted.
			it decrements everytime an item is removed.
		*/
		unsigned int number_of_items;
		
		//declare the pointer to the front of the singly linked list
		Node* front;
		
	public:
		//constructors
		SinglyLinkedList();
		//getters
		Node* getFront();
		unsigned int getNumberOfItems();
		//setters
		
		//key methods
		//insert a node to the front of the linked list
		void insertFront(int data_item);
		//insert a node to the end of the linked list
		void insertEnd(int data_item);
		//insert a node to the given item number of the linked list
		void insertAt(int data_item,unsigned int position);
		//remove a node from the front of the linked list
		int removeFront();
		//remove a node from the end of the linked list
		int removeEnd();
		//remove the node at the given item number of the linked list
		int removeAt(unsigned int position);
		//traverse the singly linked list
		void traverseList(); 
};
#endif
