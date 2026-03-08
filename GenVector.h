#pragma once
#include <vector>

/// <summary>
/// 列表生成器
/// </summary>
class GenVector
{
private:
	std::vector<int> m_vec;
	int m_size = 0;
public:
	GenVector() {};
	GenVector(int size);
	GenVector(const GenVector& other);
	~GenVector();

	std::vector<int>& GetVector();
	void PrintVector() const;
	bool IsSorted() const;
};


