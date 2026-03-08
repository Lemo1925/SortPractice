#pragma once
#include "ISort.h"
/// <summary>
/// 基数排序
/// 时间复杂度：O(d * (n + k))，其中 d 是数字的位数，n 是输入数组的大小，k 是每位数字的范围
/// </summary>
class RadixSort : public ISort<int>
{
public:
	void Sort(std::vector<int>& list, int args = 0) override;
};

