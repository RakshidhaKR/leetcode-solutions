class Solution {
public:
    bool isPalindrome(int x) {
        long temp=x;
        long s=0;
        while(temp>0){
            int rem=temp%10;
            temp=temp/10;
            s=s*10+rem;
        }
        return (s==x);
    }
};