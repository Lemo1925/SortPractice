#pragma once
#include "ISort.h"
/// <summary>
/// 希尔排序
/// 时间复杂度：O(n^1.3) ~ O(n^2)，取决于增量序列的选择
/// 空间复杂度：O(1)
/// </summary>
class ShellSort : public ISort<int>
{
public:
	void Sort(std::vector<int>& list, int args = 0) override;
};

