class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {

        if(nums.size() == 1){
            return 0;
        }
        int sum;
        
        sort(nums.begin(),nums.end());

        sum = nums[k-1] - nums[0];

        for(int i = 1;i < nums.size() - k + 1;i++){
            int sum2 = nums[i+k-1] - nums[i];
            sum = min(sum,sum2);
            sum2 = 0;
        }

        return sum;

        
    }
};