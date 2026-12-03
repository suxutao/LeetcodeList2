#include "../../../stdc.h"

using namespace std;

//leetcode submit region begin(Prohibit modification and deletion)
class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int n=nums.size(),ans=0;
        unordered_map<int,vector<int>>m;
        for (int i = 0; i < n; ++i) {
            if (m.contains(nums[i])&&m[nums[i]].back()==INT_MAX)
                continue;
            if (m[nums[i]].size()<2) {
                m[nums[i]].push_back(i);
            }else {
                int sz=m[nums[i]].size();
                if (i-m[nums[i]][sz-1]==m[nums[i]][sz-1]-m[nums[i]][sz-2]) {
                    m[nums[i]].push_back(i);
                }else {
                    m[nums[i]].push_back(INT_MAX);
                }
            }
        }
        for (auto [_,v] : m) {
            if (v.size()>=3&&v.back()!=INT_MAX) {
                ans++;
            }
        }
        return ans;
    }
};
//leetcode submit region end(Prohibit modification and deletion)


int main() {
    
    return 0;
}