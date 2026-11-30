class Solution {
public:
    int arrayPairSum(vector<int>& nums) {

        vector<int> b;
        sort(nums.begin(),nums.end());

        for(int i = 0;i < nums.size();i++){
            if(i % 2 == 0){
                b.push_back(nums[i]);
            }
        }
        int sum = 0;
        
        for(int i : b){
            sum += i;
      }

      return sum;

        
        
    }
};