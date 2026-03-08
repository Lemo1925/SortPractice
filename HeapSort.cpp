#include "HeapSort.h"

void HeapSort::Heapify(std::vector<int>& list, int n, int i)
{
	int largest = i;
	int left = 2 * i + 1;
	int right = 2 * i + 2;
	if (left < n && list[left] > list[largest])
	{
		largest = left;
	}
	if (right < n && list[right] > list[largest])
	{
		largest = right;
	}
	if (largest != i)
	{
		std::swap(list[i], list[largest]);
		Heapify(list, n, largest);
	}
}

void HeapSort::Sort(std::vector<int>& list, int args)
{
	int n = list.size();
	for (int i = n / 2 - 1; i >= 0; i--)
	{
		Heapify(list, n, i);
	}
	for (int i = n - 1; i > 0; i--)
	{
		std::swap(list[0], list[i]);
		Heapify(list, i, 0);
	}
}
