double myPow(double x, int n) {
    if(x==1)
    {
        return 1.0;
    }
    long long y=n;
    double op=1;
    if(y<0)
    {
        x=1/x;
        y=y*-1;
    }
    while(y>0)
    {
        if(y%2==1)
        {
            op=op*x;
        }
        x=x*x;
        y=y/2;
    }
    return op;
}