class Solution {
public:
    bool isPowerOfThree(int n) {
        for(int i = 0; i<31; i++){
            long long ans = pow(3, i);
            if(ans ==(long long)n) return true;
        }
        return false;
    }
};