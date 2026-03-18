class Solution {
public:
    double myPow(double x, int n) {
        if(n==0) return 1;
        if(x==1) return 1;
        if(x == -1) return n % 2 ? -1 : 1;
        if(x < 1 && n == INT_MAX || n == INT_MIN) return 0;
        //long long exp=n;
        if(n>0)
        {
            if(n%2==1)
            {
                return x*myPow(x,n-1);
            }
            return  myPow(x*x,n/2);
        } 
        else return myPow(1/x,-n);
        
    }
};