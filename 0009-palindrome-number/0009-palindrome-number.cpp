class Solution {
public:
    bool isPalindrome(int x) {
        int d = x,l;
        long c = 0;
        while(x>0){
            l=x%10;
            c=c*10+l;
            x/=10;
        }
        return d == c;
    }
};