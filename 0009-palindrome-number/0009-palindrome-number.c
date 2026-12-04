bool isPalindrome(long x) {
    if(x<0)
    {
        return false;
    }
    if(x==0)
    {
        return true;
    }
    long long rev=0;
    long long t=x;
    while(x!=0)
    {
        rev=(rev*10)+(x%10);
        x=x/10;
    }
    if(rev>INT_MAX||rev<INT_MIN)
    {
        return false;
    }
    if(t==rev)
    {
        return true;
    }
    return false;
}