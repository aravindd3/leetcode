bool isPalindrome(int x) {
    if(x<0)
    {
        return false;
    }
    long int y=0;
    int temp=x;
    while(temp!=0)
    {
        int rem=temp%10;
        y=y*10+rem;
        temp/=10;
    }
    if(x==y)
    {
        return true;
    }
    return false;
}