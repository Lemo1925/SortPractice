#include "MergeSort.h"

void MergeSort::Merge(std::vector<int>& list, int left, int mid, int right)
{
	std::vector<int> temp(right - left + 1);
	int i = left, j = mid + 1, k = 0;
	while (i <= mid && j <= right)
	{
		if (list[i] <= list[j])
		{
			temp[k++] = list[i++];
		}
		else
		{
			temp[k++] = list[j++];
		}
	}
	while (i <= mid)
	{
		temp[k++] = list[i++];
	}
	while (j <= right)
	{
		temp[k++] = list[j++];
	}
	for (int m = 0; m < temp.size(); m++)
	{
		list[left + m] = temp[m];
	}
}

void MergeSort::MergeSortRecursive(std::vector<int>& list, int left, int right)
{
	int mid = left + (right - left) / 2;
	if (left < right)
	{
		MergeSortRecursive(list, left, mid);
		MergeSortRecursive(list, mid + 1, right);
		Merge(list, left, mid, right);
	}
}

void MergeSort::MergeSortIterative(std::vector<int>& list)
{
	int n = list.size();
	for (int size = 1; size < n; size *= 2)
	{
		for (int left = 0; left < n - size; left += 2 * size)
		{
			int mid = left + size - 1;
			int right = std::min(left + 2 * size - 1, n - 1);
			Merge(list, left, mid, right);
		}
	}
}

void MergeSort::Sort(std::vector<int>& list, int args)
{
	switch ((MergeSortType)args)
	{
		case MergeSortType::RECURSIVE:
			MergeSortRecursive(list, 0, list.size() - 1);
			break;
		case MergeSortType::ITERATIVE:
			MergeSortIterative(list);
			break;
		default:
			MergeSortRecursive(list, 0, list.size() - 1);
			break;
	}
}
