#include "RadixSort.h"
#include <algorithm>

void RadixSort::Sort(std::vector<int>& list, int args)
{
	const int base = (args > 1) ? args : 10;

	auto value = std::minmax_element(list.begin(), list.end());
	int minVal = *value.first;
	int maxVal = *value.second;

	for (int exp = 1; maxVal / exp > 0; exp *= base)
	{
		std::vector<int> buckets(base);
		for (const auto& num : list) {
			buckets[(num / exp) % base]++;
		}
		for (size_t i = 1; i < buckets.size(); i++) {
			buckets[i] += buckets[i - 1];
		}
		std::vector<int> output(list.size());
		for (int i = list.size() - 1; i >= 0; i--) {
			output[--buckets[(list[i] / exp) % base]] = list[i];
		}
		list = output;
	}
}
