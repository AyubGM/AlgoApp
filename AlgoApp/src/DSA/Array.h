#pragma once

namespace AlgoApp
{
	class Array
	{
	public:
		~Array();
		void pushback(int n);
		void resize();
		void popback();
		int get(int i);
		void insert(int i, int n);
		void print();

	private:
		int m_Capacity = 2;
		int m_Length = 0;
		int* m_Arr = new int[2];

	};

}