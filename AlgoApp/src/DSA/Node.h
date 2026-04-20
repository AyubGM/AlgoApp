#pragma once

namespace AlgoApp {


	class Node
	{
	public:
		int Value;
		Node* Next = nullptr;

		Node(int value) : Value(value) {}
	};

	

}