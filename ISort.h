#pragma once
#include<vector>

/// <summary>
/// 排序接口
/// </summary>
template<typename T>
class ISort
{
public:
	virtual void Sort(std::vector<T>& list, int args = 0) = 0;
	virtual ~ISort()
	{

	}
};