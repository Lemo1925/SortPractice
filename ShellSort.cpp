#include "ShellSort.h"

void ShellSort::Sort(std::vector<int>& list, int args)
{
	int n = list.size();
	for (int gap = n / 2; gap > 0; gap /= 2)
	{
		for (int i = gap; i < n; i++)
		{
			int temp = list[i];
			int j = i;
			while (j >= gap && list[j - gap] > temp)
			{
				list[j] = list[j - gap];
				j -= gap;
			}
			list[j] = temp;
		}
	}
}
