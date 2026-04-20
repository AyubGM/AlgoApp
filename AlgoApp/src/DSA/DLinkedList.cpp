#pragma once
#include "DLinkedList.h"
#include <iostream>


namespace AlgoApp {

	void DLinkedList::insertFront(int val)
	{
		DNode* node = new DNode(val);

		if (!Head)
		{
			Head = node;
			Tail = Head;
		}

		Head->Prev = node;
		node->Next = Head;
		Head = node;
	}

	void DLinkedList::insertEnd(int val)
	{
		DNode* node = new DNode(val);

		if (!Head)
		{
			Head = node;
			Tail = Head;
			return;
		}

		Tail->Next = node;
		node->Prev = Tail;
		Tail = node;

	}

	void DLinkedList::remove(int index)
	{
		if (!Head) return;

		if (index == 0) {
			DNode* temp = Head;
			Head = Head->Next;
			delete temp;
			if (!Head) Tail = nullptr;
			return;
		}

		DNode* curr = Head;

		for (int i = 0; i < index - 1 && curr->Next; i++)
		{
			curr = curr->Next;
		}

		if (curr && curr->Next) {
			DNode* toDelete = curr->Next;
			DNode* nextNode = toDelete->Next;

			curr->Next = nextNode;
			if (nextNode) {
				nextNode->Prev = curr; 
			}
			else {
				Tail = curr;
			}

			delete toDelete;
		}
	}

	void DLinkedList::print()
	{
		DNode* curr = Head;
		while (curr) {
			std::cout << curr->Value << " -> ";
			curr = curr->Next;
		}
		std::cout << "nullptr" << std::endl;
	}
}


