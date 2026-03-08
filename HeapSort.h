#pragma once
#include "ISort.h"

/// <summary>
/// ¶ÑÅÅÐò
/// Ê±¼ä¸´ÔÓ¶È£ºO(n log n) ¿Õ¼ä¸´ÔÓ¶È£ºO(1)
/// </summary>
class HeapSort : public ISort<int>
{
private:
	void Heapify(std::vector<int>& list, int n, int i);

public:
	void Sort(std::vector<int>& list, int args = 0) override;
};

