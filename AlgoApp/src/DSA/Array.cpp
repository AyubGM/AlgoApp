#include "Array.h"
#include <print>
namespace AlgoApp
{
	Array::~Array()
	{
		delete[] m_Arr;
	}
	void Array::pushback(int n)
	{
		if (m_Length == m_Capacity)
		{
			resize();
		}
		m_Arr[m_Length++] = n;
	}
	void Array::resize()
	{
		m_Capacity *= 2;

		int* newArr = new int[m_Capacity];
		for (int i = 0; i < m_Length; i++)
			newArr[i] = m_Arr[i];

		delete[] m_Arr;

		m_Arr = newArr;
	}

	void Array::popback()
	{
		if (m_Length == 0)
			return;
		m_Length--;
	}

	int Array::get(int i)
	{
		if (i < m_Length)
			return m_Arr[i];

		return -1;
	}

	void Array::insert(int i, int n)
	{
		if (i < m_Length)
		{
			m_Arr[i] = n;
			return;
		}
	}

	void Array::print()
	{
		for (int i = 0; i < m_Length; i++)
		std::print("{}", m_Arr[i]);
	}


}