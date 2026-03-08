#pragma once
#include "ISort.h"
/// <summary>
/// 桶排序
/// 时间复杂度：O(n + k)，其中 n 是输入数组的大小，k 是桶的数量
/// </summary>
class BucketSort : public ISort<int>
{
public:
	void Sort(std::vector<int>& list, int args = 0) override;
};

