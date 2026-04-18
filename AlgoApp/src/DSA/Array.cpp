#include "Array.h"
#include <print>
namespace AlgoApp
{
	void Array::insertEnd(int arr[], int n, int length, int capacity)
	{
		if (length < capacity)
			arr[length] = n;
	}
	void Array::removeEnd(int arr[], int length)
	{
		if (length == 0)
			return;
		arr[length - 1] = 0;
	}
	void Array::insertMiddle(int arr[], int i, int n, int length)
	{
		for (int index = length - 1; index >= i; index--)
		{
			arr[index + 1] = arr[index];
		}
		arr[i] = n;
	}
	void Array::removeMiddle(int arr[], int i, int length)
	{
		for (int index = i; index < length - 1; index++)
			arr[index] = arr[index + 1];
	}
	void Array::printArr(int arr[], int capacity)
	{
		for (int i = 0; i < capacity; i++)
			std::print("{}", arr[i]);
	}
}