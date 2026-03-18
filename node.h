#ifndef NODE_H
#define NODE_H

/*
	Declare the class Node which accounts for a single item in  the singly linked list.
*/
class Node{
	private:
		//declare the structure to hold the data item and thepointer to the next node.
		int dataItem;
		Node* next;	

	public:
		//constructors
		Node();
		Node(int d);
		//getters
		int getDataItem();
		Node* getNext();
		//setters
		void setDataItem(int d);
		void setNext(Node* n);
};

#endif