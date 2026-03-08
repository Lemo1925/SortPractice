#include <iostream>
#include <chrono>
#include <string>

#include "GenVector.h"

#include "ISort.h"
#include "BubbleSort.h"
#include "SelectionSort.h"
#include "InsertionSort.h"
#include "ShellSort.h"
#include "QuickSort.h"
#include "MergeSort.h"
#include "HeapSort.h"
#include "CountingSort.h"
#include "BucketSort.h"
#include "RadixSort.h"
#include <algorithm>


template<typename Func>
void timer(const std::string& id, const Func& func);

int main()
{
	// 设置控制台输出为 UTF-8 编码
	system("chcp 65001 > nul");
	GenVector* vec = new GenVector(1000);


	GenVector* vectors[13]{};
	for (auto& v : vectors) {
		v = new GenVector(*vec);
	}
	if (vectors[0] == nullptr) return -1;

	std::cout << std::boolalpha;

	timer("STL sort：", [&]() {
		std::sort(vec->GetVector().begin(), vec->GetVector().end());
		});


	#pragma region 基本排序
	
	ISort<int>* bubbleSort = new BubbleSort();
	ISort<int>* selectionSort = new SelectionSort();
	ISort<int>* insertSort = new InsertionSort();

	std::cout << std::endl;
	std::cout << "基本排序算法性能测试：" << std::endl;
	timer("普通冒泡排序：", [&]() {
		bubbleSort->Sort(vectors[0]->GetVector(), (int)BubbleSortType::NormalBubble);
		});
	//std::cout << "排序是否完成：" << vectors[0]->IsSorted() << std::endl;

	timer("优化冒泡排序：", [&]() {
		bubbleSort->Sort(vectors[1]->GetVector(), (int)BubbleSortType::BetterBubble);
		});
	//std::cout << "排序是否完成：" << vectors[1]->IsSorted() << std::endl;

	timer("选择排序：", [&]() {
		selectionSort->Sort(vectors[2]->GetVector());
	});
	//std::cout << "排序是否完成：" << vectors[2]->IsSorted() << std::endl;

	timer("插入排序：", [&]() {
		insertSort->Sort(vectors[3]->GetVector());
		});
	//std::cout << "排序是否完成：" << vectors[3]->IsSorted() << std::endl;

	#pragma endregion

	#pragma region 进阶排序

	ISort<int>* shellSort = new ShellSort();
	ISort<int>* quickSort = new QuickSort();
	ISort<int>* mergeSort = new MergeSort();
	ISort<int>* heapSort = new HeapSort();
	
	std::cout << std::endl;
	std::cout << "进阶排序算法性能测试：" << std::endl;
	timer("希尔排序：", [&]() {
		shellSort->Sort(vectors[4]->GetVector());
		});
	//std::cout << "排序是否完成：" << vectors[4]->IsSorted() << std::endl;

	timer("快速排序（递归）：", [&]() {
		quickSort->Sort(vectors[5]->GetVector(), (int)QuickSortType::RECURSIVE);
		});
	//std::cout << "排序是否完成：" << vectors[5]->IsSorted() << std::endl;

	timer("快速排序（迭代）：", [&]() {
		quickSort->Sort(vectors[6]->GetVector(), (int)QuickSortType::ITERATIVE);
		});
	//std::cout << "排序是否完成：" << vectors[6]->IsSorted() << std::endl;

	timer("归并排序（递归）：", [&]() {
		mergeSort->Sort(vectors[7]->GetVector(), (int)MergeSortType::RECURSIVE);
		});
	//std::cout << "排序是否完成：" << vectors[7]->IsSorted() << std::endl;

	timer("归并排序（迭代）：", [&]() {
		mergeSort->Sort(vectors[8]->GetVector(), (int)MergeSortType::ITERATIVE);
		});
	//std::cout << "排序是否完成：" << vectors[8]->IsSorted() << std::endl;

	timer("堆排序：", [&]() {
		heapSort->Sort(vectors[9]->GetVector());
		});
	//std::cout << "排序是否完成：" << vectors[9]->IsSorted() << std::endl;

	#pragma endregion

	#pragma region 高级排序
	ISort<int>* countingSort = new CountingSort();
	ISort<int>* bucketSort = new BucketSort();
	ISort<int>* radixSort = new RadixSort();

	std::cout << std::endl;
	std::cout << "高级排序算法性能测试：" << std::endl;
	timer("计数排序：", [&]() {
		countingSort->Sort(vectors[10]->GetVector());
		});
	//std::cout << "排序是否完成：" << vectors[10]->IsSorted() << std::endl;

	timer("桶排序：", [&]() {
		bucketSort->Sort(vectors[11]->GetVector());
		});
	//std::cout << "排序是否完成：" << vectors[11]->IsSorted() << std::endl;

	timer("基数排序：", [&]() {
		radixSort->Sort(vectors[12]->GetVector());
		});
	//std::cout << "排序是否完成：" << vectors[12]->IsSorted() << std::endl;

	#pragma endregion

	#pragma region 资源回收

	delete bubbleSort;
	delete selectionSort;
	delete insertSort;
	delete shellSort;
	delete quickSort;
	delete mergeSort;
	delete heapSort;
	delete countingSort;
	delete bucketSort;
	delete radixSort;
	for (auto& v : vectors) {
		delete v;
	}

	#pragma endregion
}


template<typename Func>
void timer(const std::string& id, const Func& func) {
	auto start = std::chrono::high_resolution_clock::now();
	func();
	auto end = std::chrono::high_resolution_clock::now();
	auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
	std::cout << id << duration.count() << "ms" << std::endl;
}