#include "InsertionSort.h"
#include <iostream>
void InsertionSort::Sort(std::vector<int>& list, int args) {
	for (size_t i = 1; i < list.size(); i++)
	{
		int key = list[i];
		int j = i - 1;
		while (j >= 0 && list[j] > key)
		{
			list[j + 1] = list[j];
			j--;
		}
		list[j + 1] = key;	
	}
}