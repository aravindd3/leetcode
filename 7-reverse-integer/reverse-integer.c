#include<stdint.h>
int reverse(int x){
    int32_t rev=0;
    while(x!=0)
    {
        if(rev > INT32_MAX/10 || rev < INT32_MIN/10)
        {
            return 0;
        }
        rev=(rev*10+(x%10));
        x/=10;
    }
    return rev;
}