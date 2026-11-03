#include <iostream>
#include <string>
#include <ctime>
#include <cstdio>
#include <iomanip>
#include <vector>

using namespace std;

class Node
{
public:
	int value;
	Node* next;
};

void InsertAtBeginning(Node*& head, int value)
{
	Node* new_node = new Node();

	new_node->value = value;
	new_node->next = head;

	head = new_node;

}

void PrintList(Node* head)
{
	cout << "\n";

	while (head != NULL)
	{
		cout << head->value << " ";
		head = head->next;
	}
}

Node* Find(Node* head, int Value)
{
	while (head != NULL)
	{
		if (head->value == Value)
		{
			return head;
		}

		head = head->next;
	}

	return NULL;
}

void InsertAfter(Node* prev_Node, int Value)
{
	if (prev_Node == NULL)
	{
		return;
	}

	Node* new_node = new Node();
	new_node->value = Value;
	new_node->next = prev_Node->next;
	prev_Node->next = new_node;
}

void InsertAtEnd(Node*& head, int Value)
{
	Node* new_Node = new Node();

	new_Node->next = NULL;
	new_Node->value = Value;

	if (head == NULL)
	{
		head = new_Node;
		return;
	}

	Node* LastNode = head;

	while (LastNode->next != NULL)
	{
		LastNode = LastNode->next;
	}

	LastNode->next = new_Node;
}

void DeleteNode(Node* head, int Value)
{
	Node* Current = head, * prev = head;

	if (head == NULL)
	{
		return;
	}

	if (Current->value == Value)
	{
		head = Current->next;
		delete Current;
		return;
	}

	while (Current != NULL && Current->value != Value)
	{
		prev = Current;
		Current = Current->next;
	}

	if (Current == NULL)
	{
		return;
	}

	prev->next = Current->next;
	delete Current;
}

void DeleteFirstNode(Node*& head)
{
	if (head == NULL)
	{
		return;
	}

	Node* current = head;

	head = current->next;
	delete current;
}

void DeleteLastNode(Node*& head)
{
	Node* Current = head, * prev = head;

	if (head == NULL)
	{
		return;
	}

	if (Current->next == NULL)
	{
		head = NULL;
		delete Current;
		return;
	}

	while (Current->next != NULL)
	{
		prev = Current;
		Current = Current->next;
	}

	prev->next = NULL;
	delete Current;
}

class doubleNode
{
public:
	int Value;
	doubleNode* Prev;
	doubleNode* next;
};

int main()
{
	Node* head = NULL;

	InsertAtEnd(head, 1);
	InsertAtEnd(head, 2);
	InsertAtEnd(head, 3);
	InsertAtEnd(head, 4);
	InsertAtEnd(head, 5);
	InsertAtEnd(head, 6);
	PrintList(head);

	DeleteLastNode(head);
	DeleteLastNode(head);
	DeleteLastNode(head);

	PrintList(head);

	return 0;
}