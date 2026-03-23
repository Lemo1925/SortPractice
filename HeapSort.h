#pragma once
#include "ISort.h"

/// <summary>
/// 堆排序
/// 时间复杂度：O(n log n) 空间复杂度：O(1)
/// </summary>
class HeapSort : public ISort<int>
{
private:
	void Heapify(std::vector<int>& list, int n, int i);

public:
	void Sort(std::vector<int>& list, int args = 0) override;
};

