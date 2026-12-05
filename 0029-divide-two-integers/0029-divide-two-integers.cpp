class Solution {
public:
    int divide(int dividend, int divisor) {
        // Handle overflow case
        if (dividend==INT_MIN && divisor==-1) {
            return INT_MAX;
        }
        // Find the sign of the answer
        bool negative=(dividend<0)^(divisor<0);
        // Convert both numbers to positive long long
        long long a=abs((long long)dividend);
        long long b=abs((long long)divisor);
        long long quotient=0;
        // Try powers of 2 from largest to smallest
        for (int i=31;i>=0;i--) {
            if (a>=(b<<i)){
                a=a-(b<<i);
                quotient=quotient+(1LL<<i);
            }
        }
        // Apply the sign
        if (negative){
            quotient=-quotient;
        }
        return (int)quotient;
    }
};