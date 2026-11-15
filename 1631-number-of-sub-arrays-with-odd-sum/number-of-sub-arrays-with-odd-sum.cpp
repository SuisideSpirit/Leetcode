class Solution {
public:
    
    int numOfSubarrays(vector<int>& arr) {
        int n = arr.size() ; 
        vector <int> prefix(n,0) ; 
        int MOD = 1000000007 ;
        prefix[0] = arr[0] ; 
        for(int i = 1 ; i < n ; i++) prefix[i] = prefix[i-1]  + arr[i] ;  
          vector<int> prevEven(n, 0), prevOdd(n, 0);

        if(prefix[0] % 2 == 0)
            prevEven[0]++;

        if(prefix[0] % 2 != 0)
            prevOdd[0]++;

        for(int i = 1; i < n; i++) {
            prevEven[i] = prevEven[i-1];
            prevOdd[i] = prevOdd[i-1];

            if(prefix[i] % 2 == 0)
                prevEven[i]++;
            else
                prevOdd[i]++;
        }
        int ans = 0 ; 
        for(int i = 0 ; i < n ; i++){
            if(prefix[i]%2 == 0){
                ans = (ans  + prevOdd[i])%MOD  ; 
            }
            else{
                ans = (ans +  prevEven[i] + 1)%MOD; 
            }
        }
        return ans; 

    }
};