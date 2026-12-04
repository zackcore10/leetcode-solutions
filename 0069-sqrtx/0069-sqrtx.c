int mySqrt(int x) {
    if(x==0||x==1)
    {
        return x;
    }
    long long l=1,r=x,o;
    while(l<=r)
    {
        long long m=l+(r-l)/2;
        if((m*m)<=x)
        {
            o=m;
            l=m+1;
        }
        else
        {
            r=m-1;
        }

    }

    return o;
}