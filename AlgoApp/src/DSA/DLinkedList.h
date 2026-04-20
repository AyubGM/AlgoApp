#pragma once
#include "DNode.h"

namespace AlgoApp {

	class DLinkedList
	{
	public:
		DNode* Head = nullptr;
		DNode* Tail = nullptr;

		void insertFront(int val);
		void insertEnd(int val);
		void remove(int index);
		void print();

	};

}