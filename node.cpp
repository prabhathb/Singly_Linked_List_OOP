/*
	Define the class Node which accounts for a single item in  the singly linked list.
*/
#include "node.h"
#include <iostream>	//for NULL



Node::Node(){
	this->dataItem = 0;
	this->next = NULL;
}

Node::Node(int d){
	this->dataItem = d;
	this->next = NULL;
}

int Node::getDataItem(){
	return this->dataItem;
}

Node* Node::getNext(){
	return this->next;
}

void Node::setDataItem(int d){
	this->dataItem = d;
}

void Node::setNext(Node* n){
	this->next = n;
}