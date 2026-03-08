#include "BucketSort.h"
#include <algorithm>
#include <cmath>

void BucketSort::Sort(std::vector<int>& list, int args) {
    if (list.empty()) return;

    // 找出最小值和最大值，确定数据范围
    int minVal = *std::min_element(list.begin(), list.end());
    int maxVal = *std::max_element(list.begin(), list.end());
    int range = maxVal - minVal + 1;
    int n = list.size();

    // 桶的数量：取 sqrt(n) 保证每个桶元素数量大致均匀，且至少为1
    int bucketCount = std::max(1, (int)std::sqrt(n));
    // 每个桶的区间宽度（向上取整）
    int bucketSize = (range + bucketCount - 1) / bucketCount;

    // 创建桶（每个桶是一个vector）
    std::vector<std::vector<int>> buckets(bucketCount);

    // 将元素放入对应的桶
    for (int num : list) {
        int bucketIndex = (num - minVal) / bucketSize;
        // 处理最大值可能正好落在最后一个桶边界的情况
        if (bucketIndex >= bucketCount) bucketIndex = bucketCount - 1;
        buckets[bucketIndex].push_back(num);
    }

    // 对每个桶内部排序（这里使用std::sort，也可以改用插入排序提高小数据量效率）
    for (auto& bucket : buckets) {
        std::sort(bucket.begin(), bucket.end());
    }

    // 按顺序合并所有桶，写回原数组
    int index = 0;
    for (const auto& bucket : buckets) {
        for (int num : bucket) {
            list[index++] = num;
        }
    }
}
