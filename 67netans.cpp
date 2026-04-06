/*67.循环排序。
感觉这一题并不是很好做。其实完成过程很复杂,
也要考虑重复的元素该怎样处置(也就是应该的放置位置pos+1),
以及对于"循环起点"的正确理解.
希望我能尽快想明白!*/
#include <iostream>
#include <vector>

void cycleSort(std::vector<int>& arr) {
    int n = arr.size();
    
    // 遍历数组
    for (int cycleStart = 0; cycleStart < n - 1; cycleStart++) {
        int item = arr[cycleStart];
        
        // 找到item应该放置的位置
        int pos = cycleStart;
        for (int i = cycleStart + 1; i < n; i++) {
            if (arr[i] < item) {
                pos++;
            }
        }
        
        // 如果已经在正确位置，跳过
        if (pos == cycleStart) {
            continue;
        }
        
        // 跳过重复元素
        while (item == arr[pos]) {
            pos++;
        }
        
        // 如果找到的位置不同，交换
        if (pos != cycleStart) {
            std::swap(item, arr[pos]);
        }
        
        // 继续循环置换，直到回到起始点
        while (pos != cycleStart) {
            pos = cycleStart;
            
            // 重新计算当前item的正确位置
            for (int i = cycleStart + 1; i < n; i++) {
                if (arr[i] < item) {
                    pos++;
                }
            }
            
            // 跳过重复元素
            while (item == arr[pos]) {
                pos++;
            }
            
            // 交换
            if (item != arr[pos]) {
                std::swap(item, arr[pos]);
            }
        }
    }
}

int main() {
    int n;
    std::cin >> n;
    std::vector<int> A(n);
    
    for (int i = 0; i < n; i++) {
        std::cin >> A[i];
    }
    
    cycleSort(A);
    
    for (const auto& element : A) {
        std::cout << element << " ";
    }
    std::cout << std::endl;
    
    return 0;
}