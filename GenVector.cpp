#include "GenVector.h"
#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <string>

/// <summary>
/// 构造时生成乱序列表
/// </summary>
/// <param name="size">列表大小</param>
GenVector::GenVector(int size) : m_size(size)
{
	if (m_size <= 0) {
		std::cout << "size must be greater than 0" << std::endl;
		m_vec.clear();
		return;
	}

	for (auto i = 0; i < size; i++)
	{
		m_vec.push_back(i);
	}

	// 洗牌（Fisher-Yates）
	for (int i = size - 1; i > 0; --i)
	{
		int idx = rand() % (i + 1);
		std::swap(m_vec[i], m_vec[idx]);
	}
}

GenVector::GenVector(const GenVector& other) {
	this->m_size = other.m_size;
	this->m_vec = other.m_vec;
}

GenVector::~GenVector()
{
	m_vec.clear();
}

/// <summary>
/// 打印列表
/// </summary>
void GenVector::PrintVector() const 
{
	std::string str = "vector: [";
	for (const auto num : m_vec) {
		if (num == m_vec.back()) {
			str.append(std::to_string(num)).append("]");
			break;
		}

		str.append(std::to_string(num)).append(", ");
	}
	std::cout << str << std::endl;
}

/// <summary>
/// 排序是否按升序完成
/// </summary>
/// <returns> true - 已完成 | false - 未完成 </returns>
bool GenVector::IsSorted() const {
	for (size_t i = 1; i < m_vec.size(); ++i) {
		if (m_vec[i - 1] > m_vec[i]) {
			return false;
		}
	}
	return true;
}

/// <summary>
/// 获取生成的列表
/// </summary>
/// <returns> 列表的引用 </returns>
std::vector<int>& GenVector::GetVector()
{
	return m_vec;
}
