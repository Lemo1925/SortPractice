#pragma once
#include "ISort.h"

/// <summary>
/// 计数排序
/// 时间复杂度：O(n + k)，其中 n 是输入数组的大小，k 是输入数组中最大元素的值
/// </summary>
class CountingSort : public ISort<int>
{
public:
	void Sort(std::vector<int>& list, int args = 0) override;
};

