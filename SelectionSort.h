#pragma once
#include "ISort.h"

/// <summary>
/// 选择排序
/// 时间复杂度: O(n^2) 空间复杂度: O(1)
/// </summary>
class SelectionSort : public ISort<int>
{
public:
	void Sort(std::vector<int>& list, int args = 0) override;
};

