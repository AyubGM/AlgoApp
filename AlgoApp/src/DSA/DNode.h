#pragma once

namespace AlgoApp {


	class DNode
	{
	public:
		int Value;
		DNode* Next = nullptr;
		DNode* Prev = nullptr;

		DNode(int value) : Value(value) {}
	};



}