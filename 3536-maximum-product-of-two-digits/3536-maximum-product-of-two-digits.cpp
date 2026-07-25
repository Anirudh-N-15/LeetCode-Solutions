class Solution {
public:
    int maxProduct(int n) {
        int highest = 0, secondHigh = 0 ;

        while(n) {
            int x = n % 10 ;
            if(x > highest) {
                secondHigh = highest ;
                highest = x;
            } else if(x > secondHigh) {
                secondHigh = x;
            }
            n /= 10 ;
        }
        
        return highest * secondHigh ;
    }
};