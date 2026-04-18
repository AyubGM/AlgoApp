#pragma once

namespace AlgoApp
{
	class ArrayUtils
	{
	public:
		static void insertEnd(int arr[], int n, int length, int capacity);
		static void removeEnd(int arr[], int length);
		static void insertMiddle(int arr[], int i, int n, int length);
		static void removeMiddle(int arr[], int i, int length);
		static void printArr(int arr[], int capacity);



	};

}