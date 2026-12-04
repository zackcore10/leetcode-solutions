int myAtoi(char* s) {
    int i=0,si=1;
    long long n=0;
    while(s[i]==' ')
    {
        i++;
    }
    if(s[i]=='+'||s[i]=='-')
    {
        if(s[i]=='-')
        {
            si=si*-1;
        }
        i++;
    }
    while(s[i]=='0')
    {
        i++;
    }
    while(s[i]>='0'&&s[i]<='9')
    {
        n=n*10+(s[i]-'0');
        if(si==1 && n>INT_MAX)
        {
            return INT_MAX;
        }
        if(si==-1 && -n<INT_MIN)
        {
            return INT_MIN;
        }
        i++;
    }
    return (int)(si*n);

}