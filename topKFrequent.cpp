#include <vector>
#include <unordered_map>
#include <queue>


class Solution {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k)
    {
        std::unordered_map<int, int> freq;
        for (int n : nums)
        {
            freq[n]++;
        }

        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<>> minHeap;

        for (auto& [num, count] : freq)
        {
            minHeap.emplace(count, num);
            if ((int)minHeap.size() > k)
            {
                minHeap.pop();
            }
        }

        std::vector<int> result;
        result.reserve(k);
        while (!minHeap.empty())
        {
            result.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return result;
    }
};