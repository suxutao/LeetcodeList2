#include "../../../stdc.h"

using namespace std;

//leetcode submit region begin(Prohibit modification and deletion)
class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int n=nums.size(),ans=0;
        unordered_map<int,vector<int>>m;
        for (int i = 0; i < n; ++i) {
            m[nums[i]].push_back(i);
        }
        for (auto [_,v] : m) {
            if (v.size()==3&&v[0]+v[2]==v[1]*2) {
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