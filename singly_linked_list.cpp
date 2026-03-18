/*
	Define the class Singly_Linked_list which accounts for the singly linked list data structure.
*/

#include "singly_linked_list.h"
#include <iostream>	//for NULL

SinglyLinkedList::SinglyLinkedList(){
	this->front = NULL;
	this->number_of_items = 0;
}

Node* SinglyLinkedList::getFront(){
	return this->front;
}

unsigned int SinglyLinkedList::getNumberOfItems(){
	return this->number_of_items;
}

//key methods
//insert a node to the front of the linked list
void SinglyLinkedList::insertFront(int data_item){
	Node* a = new Node();									//allocate memory for the new node of the list.
	a->setDataItem(data_item);								//new node stores the new data item.
	a->setNext(front);										//next of the new node points to the front of the list.
	front= a;												//front is now adjusted to point to the new node.
	this->number_of_items++;								//increment the number of items in the list.
}
//insert a node to the end of the linked list
void SinglyLinkedList::insertEnd(int data_item){
	Node* x = front;										//new variable for a node is set to the front of the list.
	while(x->getNext() != NULL){										//until the next of x points to NULL which is the end of the list...
		x = x->getNext();											//adjust x to the next of the x.
	}
	Node* a = new Node();		//allocate memory for the new node of the list.
	a->setDataItem(data_item);											//new node stores the new data item.
	a->setNext(x->getNext());											//next of new node points to the next of x.
	x->setNext(a);												//next of x points to the new node a.
	this->number_of_items++;											//increment the number of items in the list.
}
//insert a node to the given item number of the linked list
void SinglyLinkedList::insertAt(int data_item,unsigned int position){
	if(position == 1){
		this->insertFront(data_item);
	}
	else if(position == this->number_of_items+1){
		this->insertEnd(data_item);
	}
	else{
		if(position <= number_of_items){							//ensure the position is valid within the existinng list.
			unsigned int p = 0;											//a locla variable to navigate through the list.
			Node* x = front;										//new variable for a node is set to the front of the list.
			for(p=0; p<position-2; p++){							//node at two positions before the position points to the node before the position.
				x = x->getNext();										//x is updated to the address of the next node in the list.
			}
			Node* a = new Node();	//allocate memory for the new node of the list.
			a->setDataItem(data_item);										//new node stores the new data item.
			a->setNext(x->getNext());										//next of new node points to the next of x which the item at the 'position'.
			x->setNext(a);											//next of x is assigned the address of the new node.
			this->number_of_items++;										//increment the number of items in the list.
		}
		//if the given 'position' is beyond the last element of the list, ignore the insert and report error to the user.
		else{
			printf("Insert Failed! List is shorter than the given position number (%d).\n",position);
		}
	} 
	
}
//remove a node from the front of the linked list
int SinglyLinkedList::removeFront(){
	int dt = -1;							//return -1 by default if the list is empty.
	Node* x = front;					//new variable for a node is set to point to the front of the list.
	if(x != NULL){							//ensure front isnot NULL. If NULL, the list must be empty.
		dt = x->getDataItem();							//local variable dt stores the data item stored in the list item.
		front = x->getNext();					//adjust the front to point to the next item of the list.
		delete x;							//delete the node pointed by x and free its memory.
	}
	this->number_of_items--;						//decrement the number of items in the list.
	return dt;								//return the data item to the caller function.
}
//remove a node from the end of the linked list
int SinglyLinkedList::removeEnd(){
	int dt = -1;							//return -1 by default if the list is empty.
	Node* x = front;					//new variable for a node is set to point to the front of the list.
	Node* y;							//another variable to point to the node before the node to be removed.
	if(x != NULL){
		while(x->getNext() != NULL){				//until the node pointed by x is not NULL...
			y = x;							//y become x
			x = x->getNext();					//x becomes the next node of x.
		}
		dt = x->getDataItem();							//store the data item of the node pointed by x in local  variable dt.
		y->setNext(NULL);						//next of the node pointed by y is NULL. This is the new end of the list.
		delete x;							//delete the node y which is at position and free its memory.
	}
	this->number_of_items--;						//decrement the number of items in the list.
	return dt;								//return the data item to the caller function.
}
//remove the node at the given item number of the linked list
int SinglyLinkedList::removeAt(unsigned int position){
	int dt = -1;							//return -1 by default if the list is empty.
	if (position == 1){
		dt = this->removeFront();
	}
	else if(position == this->number_of_items){
		dt = this->removeEnd();
	}
	else {
		unsigned int p = 0;											//a locla variable to navigate through the list.
		Node* x = front;										//new variable for a node is set to point to the front of the list.
		Node* y;												//another variable for a node to track the node to be removed.
		if(position <= this->number_of_items){
			for(p=0; p<position-2; p++){							//node at two positions before the position points to the node before the position.
				x = x->getNext();										//x is updated to the address of the next node in the list.
			}
			y = x->getNext();											//y points to the node next to x. Hence, y is the node to be removed.
			dt = y->getDataItem();							//store the data item of the node pointed by y in local  variable dt.
			x->setNext(y->getNext());										//next of x points to the next of y which is the part of the list beyond the position.
			delete y;												//delete the node y which is at position and free its memory.
			this->number_of_items--;										//decrement the number of items in the list.
		}
		//if the given 'position' is beyond the last element of the list, ignore the remove and report error to the user.
		else{
			printf("Remove Failed! List is shorter than the given position number (%d).\n",position);
		}
	}
	
	return dt;								//return the data item to the caller function.
}

//traverse the singly linked list
void SinglyLinkedList::traverseList(){
	Node* x = front;						//new variable for a node is set to point to the front of the list.
	while(x != NULL){						//until the end of the list is found...
		printf("%d\n",x->getDataItem());	//print the data item of each node
		x = x->getNext();					//go to the next node.
	}
}