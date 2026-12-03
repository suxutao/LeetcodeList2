#include "../../../stdc.h"

using namespace std;

//leetcode submit region begin(Prohibit modification and deletion)
class Solution {
public:
    int minDays(int n) {
        int p=1;
        vector<int>dp(n+1,INT_MAX/2),sum{0};
        dp[1]=1;dp[0]=0;
        for (int i = 1; sum.back() <= n; ++i) {
            sum.push_back(i+sum.back());
        }
        for (int i = 2; i <= n; ++i) {
            if (sum[p+1]<=i)
                p++;
            if (i==sum[p]) {
                dp[i]=p;
            }else {
                for (int j = p; j >= 1; --j) {
                    dp[i]=min(dp[i],dp[sum[j]]+1+dp[i-sum[j]]);
                }
            }
        }
        return dp[n];
    }
};
//leetcode submit region end(Prohibit modification and deletion)


int main() {
    
    return 0;
}