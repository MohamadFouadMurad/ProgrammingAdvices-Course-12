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

void InsertAtBeginingDoubly(doubleNode*& head, int value)
{
	doubleNode* new_node = new doubleNode();
	new_node->Value = value;
	new_node->next = head;
	new_node->Prev = NULL;

	if (head != NULL)//thas mean head.next pointing to first node
	{
		head->Prev = new_node;
	}


	head = new_node;
}

void PrintListDoubly(doubleNode* head)
{
	cout << "NULL <--> ";

	while (head != NULL)
	{
		cout << head->Value << " <--> ";
		head = head->next;
	}

	cout << "NULL";
}

void PrintNodeDetails(doubleNode* head)
{

	if (head->Prev != NULL)
		cout << head->Prev->Value;
	else
		cout << "NULL";

	cout << " <--> " << head->Value << " <--> ";

	if (head->next != NULL)
		cout << head->next->Value << "\n";
	else
		cout << "NULL";

}

void PrintListDetailsDoubly(doubleNode* head)
{
	cout << "\n\n";

	while (head != NULL)
	{
		PrintNodeDetails(head);
		head = head->next;
	}
}

doubleNode* FindDoubly(doubleNode* head, int Value)
{
	while (head != NULL)
	{
		if (head->Value == Value)
		{
			return head;
		}

		head = head->next;
	}

	return	NULL;
}

void InsertAfterDoubly(doubleNode* Prev_Node, int Value)
{
	doubleNode* new_node = new doubleNode();
	new_node->next = Prev_Node->next;
	new_node->Value = Value;
	new_node->Prev = Prev_Node;

	if (Prev_Node->next != NULL)
	{
		Prev_Node->next->Prev = new_node;
	}

	Prev_Node->next = new_node;
}

void InsertAtEndDoubly(doubleNode* head, int Value)
{
	doubleNode* new_node = new doubleNode();
	new_node->next = NULL;
	new_node->Value = Value;

	if (head == NULL)
	{
		new_node->Prev = NULL;
		head = new_node;
	}
	else
	{
		doubleNode* Prev_Node = head;

		while (Prev_Node->next != NULL)
		{
			Prev_Node = Prev_Node->next;
		}

		Prev_Node->next = new_node;
		new_node->Prev = Prev_Node;

	}
}

void DeleteNodeDoubly(doubleNode*& head, doubleNode*& NodeToDelete)
{
	if (head == NULL || NodeToDelete == NULL)
	{
		return;
	}

	if (head == NodeToDelete)
	{
		head = NodeToDelete->next;
	}

	if (NodeToDelete->next != NULL)
	{
		NodeToDelete->next->Prev = NodeToDelete->Prev;
	}

	if (NodeToDelete->Prev != NULL)
	{
		NodeToDelete->Prev->next = NodeToDelete->next;
	}
}

void DeleteFirstNodeDoubly(doubleNode*& head)
{
	if (head == NULL)
	{
		return;
	}

	doubleNode* temp = head;
	head = head->next;

	if (head != NULL)
	{
		head->Prev = NULL;
	}
	delete temp;
}

void DeleteLastNodeDoubly(doubleNode*& head)
{
	if (head == NULL)
	{
		return;
	}

	if (head->next == NULL)
	{
		delete head;
		head = NULL;
		return;
	}

	doubleNode* current = head;

	while (current->next->next != NULL)
	{
		current = current->next;
	}

	doubleNode* temp = current->next;
	current->next = NULL;
	delete temp;
}

int main()
{
	doubleNode* head = NULL;

	InsertAtBeginingDoubly(head, 5);
	InsertAtBeginingDoubly(head, 4);
	InsertAtBeginingDoubly(head, 3);
	InsertAtBeginingDoubly(head, 2);
	InsertAtBeginingDoubly(head, 1);

	cout << "\nLinked list content:\n";
	PrintListDoubly(head);
	PrintListDetailsDoubly(head);


	DeleteLastNodeDoubly(head);

	cout << "\n\nLinked list content:\n";
	PrintListDoubly(head);
	PrintListDetailsDoubly(head);



	return 0;
}