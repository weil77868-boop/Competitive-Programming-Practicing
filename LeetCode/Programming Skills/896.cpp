/*
 * Problem : LeetCode 896. Monotonic Array
 * Date : 2026/10
 * Tag : Function, Brute Force, Simulation
 */

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    // ==========================================
    // 【版本二】優化解：單迴圈同步維護雙狀態 -> AC (通過)
    // 時間複雜度：O(N)，空間複雜度：O(1)
    // 說明：同時檢查遞增 (inc) 與遞減 (dec) 狀態，若同時違背則提早終止。
    // ==========================================
    bool isMonotonic(vector<int>& nums) {
        bool inc = true;
        bool dec = true;
        for (int i = 1; i < (int)nums.size(); i++) {
            if (nums[i] < nums[i - 1]) inc = false;
            if (nums[i] > nums[i - 1]) dec = false;
            if (!inc && !dec) return false;
        }
        return true;
    }

    // ==========================================
    // 【版本一】初版解：輔助函式判斷趨勢後分流
    // 時間複雜度：O(N)
    // 說明：先透過 d() 判斷整體走向，再針對不同走向跑對應的迴圈檢查。
    // ==========================================
    /*
    int d(vector<int>& nums) {
        for (int i = 1; i < (int)nums.size(); i++) {
            if (nums[i] - nums[i - 1] > 0) return 1;
            else if (nums[i] - nums[i - 1] < 0) return -1;
        }
        return 0;
    }
    
    bool isMonotonic_v1(vector<int>& nums) {
        int trend = d(nums);
        if (trend == 0) return true;
        else if (trend > 0) {
            for (int i = 1; i < (int)nums.size(); i++) {
                if (nums[i] - nums[i - 1] < 0) return false;
            }
        } else if (trend < 0) {
            for (int i = 1; i < (int)nums.size(); i++) {
                if (nums[i] - nums[i - 1] > 0) return false;
            }
        }
        return true;
    }
    */
};

// ==========================================
// 【本地端測試】
// ==========================================
int main() {
    Solution sol;
    vector<int> nums1 = {1, 2, 2, 3};
    vector<int> nums2 = {6, 5, 4, 4};
    vector<int> nums3 = {1, 3, 2};

    cout << "=== 優化版測試 ===" << endl;
    cout << "nums1 {1, 2, 2, 3}: " << (sol.isMonotonic(nums1) ? "true" : "false") << endl;
    cout << "nums2 {6, 5, 4, 4}: " << (sol.isMonotonic(nums2) ? "true" : "false") << endl;
    cout << "nums3 {1, 3, 2}: " << (sol.isMonotonic(nums3) ? "true" : "false") << endl;

    return 0;
}
