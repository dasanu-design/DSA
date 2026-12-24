#include <algorithm>
#include <vector>

class Solution {
public:
    int maxProduct(std::vector<int>& nums) {
        int currMin = nums[0];
        int currMax = nums[0];
        int res = nums[0];
        for(int i=1;i<nums.size();i++){
            int v1 = nums[i];
            int v2 = currMin*nums[i];
            int v3 = currMax*nums[i];
           currMax =  (std::max( v1,std::max(v2,v3)));
           currMin = (std::min( v1,std::min(v2,v3)));
           res = std::max(res, std::max(currMin,currMax));

        }
         return res;


        
    }
};