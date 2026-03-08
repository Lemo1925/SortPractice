#include "BubbleSort.h"


void BubbleSort::Sort(std::vector<int>& list, int args) {
	switch (static_cast<BubbleSortType>(args))
	{
		case BubbleSortType::NormalBubble:
			NoramlBubbleSort(list);
			break;
		case BubbleSortType::BetterBubble:
			BetterBubbleSort(list);
			break;
		default:
			NoramlBubbleSort(list);
			break;
	}
}

void BubbleSort::NoramlBubbleSort(std::vector<int>& list) {
		
	for (size_t i = 0; i < list.size(); i++)
	{
		for(size_t j = 0; j < list.size() - i - 1; j++)
		{
			if (list[j] > list[j + 1])
			{
				std::swap(list[j], list[j + 1]);
			}
		}
	}
}

void BubbleSort::BetterBubbleSort(std::vector<int>& list) {
	int left = 0, right = list.size() - 1;
	for (size_t i = 0; i < list.size(); i++)
	{
		auto isSorted = false;
		int leftPos = left, rightPos = right;
		for (size_t j = left; j < right; j++)
		{
			if (list[j] > list[j + 1])
			{
				std::swap(list[j], list[j + 1]);
				isSorted = true;
				rightPos = j;
			}
		}

		for (size_t j = right; j > left; j--) {
			if (list[j] < list[j - 1]) {
				std::swap(list[j], list[j - 1]);
				isSorted = true;
				leftPos = j;
			}
		}
		

		if (!isSorted) {
			break;
		}

		left = leftPos;
		right = rightPos;
	}
}



