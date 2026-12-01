class Solution {
public:
    long long lcm(long long a, long long b) {
        return (a / __gcd(a, b)) * b;
    }

    long long solve(long long n, long long a, long long b, long long c) {

        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ca = lcm(c, a);

        long long abc = lcm(ab, c);

        long long tot = n/a + n/b + n/c
                    - n/ab - n/bc - n/ca
                    + n/abc;

        return tot;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1 ; 
        long long high = 2e9 ; 
        while(low <= high){
            long long mid = (high + low)/2 ;
            long long ans = solve(mid , a, b, c) ; 
            if(ans >= n) high = mid -1 ; 
            else low = mid +1 ; 
        }
        return low ;

        
    }
};