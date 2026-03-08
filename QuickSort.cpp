#include "QuickSort.h"
#include <iostream>
int QuickSort::Partition(std::vector<int>& list, int low, int high) {
	int pivot = list[high];
	int i = low - 1;              
	for (int j = low; j < high; ++j) {
		if (list[j] <= pivot) {
			++i;
			std::swap(list[i], list[j]);
		}
	}
	std::swap(list[i + 1], list[high]);
	return i + 1;
}

void QuickSort::QuickSortRecursive(std::vector<int>& list, int low, int high)
{
	if (low < high)
	{
		int pi = Partition(list, low, high);
		QuickSortRecursive(list, low, pi - 1);
		QuickSortRecursive(list, pi + 1, high);
	}
}

void QuickSort::QuickSortIterative(std::vector<int>& list, int low, int high)
{
	std::vector<std::pair<int, int>> stack;
	stack.emplace_back(low, high);
	while (!stack.empty())
	{
		auto [l, h] = stack.back();
		stack.pop_back();
		int pi = Partition(list, l, h);
		if (pi - 1 > l) stack.emplace_back(l, pi - 1);
		if (pi + 1 < h) stack.emplace_back(pi + 1, h);
	}

}

void QuickSort::Sort(std::vector<int>& list, int args)
{
	switch ((QuickSortType)args)
	{
		case QuickSortType::RECURSIVE:
			QuickSortRecursive(list, 0, list.size() - 1);
			break;
		case QuickSortType::ITERATIVE:
			QuickSortIterative(list, 0, list.size() - 1);
			break;
		default:
			QuickSortRecursive(list, 0, list.size() - 1);
			break;
	}
}
