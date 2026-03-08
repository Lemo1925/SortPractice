#pragma once
#include "ISort.h"

enum class QuickSortType:short
{
	RECURSIVE = 0,
	ITERATIVE = 1,
};

/// <summary>
/// 快速排序
/// 时间复杂度：O(n log n) ~ O(n^2)，取决于基准元素的选择
/// 空间复杂度：O(log n) ~ O(n)，取决于递归深度
/// </summary>
class QuickSort : public ISort<int>
{
private:
	int Partition(std::vector<int>& list, int low, int high);
	void QuickSortRecursive(std::vector<int>& list, int low, int high);
	void QuickSortIterative(std::vector<int>& list, int low, int high);
public:
	void Sort(std::vector<int>& list, int args = 0) override;
};

