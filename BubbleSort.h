#pragma once
#include "ISort.h"

enum class BubbleSortType:short
{
    NormalBubble = 0,
	BetterBubble = 1,
};

/// <summary>
/// 冒泡排序
/// 时间复杂度: O(n^2) 空间复杂度: O(1)
/// </summary>
class BubbleSort : public ISort<int>
{
public:
    void Sort(std::vector<int>& list, int args = 0) override;
private:
    void NoramlBubbleSort(std::vector<int>& list);
    void BetterBubbleSort(std::vector<int>& list);
};

