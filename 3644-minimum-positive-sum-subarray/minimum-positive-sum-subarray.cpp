class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size() ; 
        int Isum = 0 , sum = 0 ; 
        for(int i = 0 ; i < l-1 ; i++){
            Isum += nums[i] ; 
        }
        int ans = INT_MAX ; 
        for(int i = l ; i <=  r ;i++){
            Isum += nums[i-1] ; 
            sum = Isum ; 
            if(sum > 0) ans = min(ans, sum) ; 
            for(int idx = 0 ; idx + i < n ; idx++){
                sum -= nums[idx] ; 
                sum += nums[idx + i] ; 
                if(sum > 0) ans = min(ans,sum) ; 
            }
        }
        if(ans == INT_MAX) return -1  ;
        return ans ;
        
    }
};