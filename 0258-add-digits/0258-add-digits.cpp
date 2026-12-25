class Solution {
public:
    int addDigits(int num) {
        if(num >= 10){
        int k = 0;
            k = num%10;
            int m = num/10;
            int sum = k + m;
            if(sum >= 10){
                return addDigits(sum);
            }else{
                return sum;
            }
        }
        return num;
        
    }
};