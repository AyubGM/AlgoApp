#pragma once

#include "Node.h"

namespace AlgoApp {

	class LinkedList
	{
		public:
			Node* Head = nullptr;
			Node* Tail = nullptr;

			void insertEnd(int val);
			void remove(int index);
			void print();

	};

}


