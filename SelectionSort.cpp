#include "SelectionSort.h"
void SelectionSort::Sort(std::vector<int>& list, int args) {
	int min = 0;
	for(size_t i = 0; i < list.size(); i++)
	{
		min = i;
		for(size_t j = i + 1; j < list.size(); j++)
		{
			if (list[j] < list[min])
			{
				min = j;
			}
		}
		
		if (min != i)
		{
			std::swap(list[i], list[min]);
		}
		
	}
}