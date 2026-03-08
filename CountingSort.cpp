#include "CountingSort.h"

void CountingSort::Sort(std::vector<int>& list, int args)
{
	if (list.empty()) return;
	int maxVal = *std::max_element(list.begin(), list.end());
	std::vector<int> count(maxVal + 1, 0);
	for (const auto& num : list) {
		count[num]++;
	}
	int index = 0;
	for (size_t i = 0; i < count.size(); i++) {
		while (count[i]-- > 0) {
			list[index++] = i;
		}
	}
}
