#pragma once
#include "ISort.h"

enum class MergeSortType:short
{
	RECURSIVE = 0,
	ITERATIVE = 1,
};

/// <summary>
/// 归并排序
/// 时间复杂度：O(n log n) 空间复杂度：O(n)
/// </summary>
class MergeSort : public ISort<int>
{
private:
	void Merge(std::vector<int>& list, int left, int mid, int right);
	void MergeSortRecursive(std::vector<int>& list, int left, int right);
	void MergeSortIterative(std::vector<int>& list);
public:
	void Sort(std::vector<int>& list, int args = 0) override;
};

