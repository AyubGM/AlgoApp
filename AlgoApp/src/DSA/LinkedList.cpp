#include "LinkedList.h"
#include <iostream>


namespace AlgoApp {

	void LinkedList::insertEnd(int val)
	{
		Node* node = new Node(val);

		if (!Head)
		{
			Head = node;
			Tail = Head;
		}

		Tail->Next = node;
		Tail = node;

	}

	void LinkedList::remove(int index)
	{
		if (!Head) return;

		if (index == 0) {
			Node* temp = Head;
			Head = Head->Next;
			delete temp;
			if (!Head) Tail = nullptr;
			return;
		}

		Node* curr = Head;
		for (int i = 0; i < index - 1 && curr->Next; i++) {
			curr = curr->Next;
		}

		if (curr && curr->Next) {
			Node* toDelete = curr->Next;
			curr->Next = curr->Next->Next;

			if (toDelete == Tail) Tail = curr;
			delete toDelete;
		}

	}

	void LinkedList::print()
	{
		Node* curr = Head;
		while (curr) {
			std::cout << curr->Value << " -> ";
			curr = curr->Next;
		}
		std::cout << "nullptr" << std::endl;
	}
}