char* removeKdigits(char* num, int k) {
    int n=strlen(num);
    
    if(k>=n)
    {
        char *op=(char *)malloc(sizeof(2));
        strcpy(op,"0");
        return op;
    }
    char *st=(char *)malloc(n+1);
    int top=-1,i;
    for(i=0;i<n;i++)
    {
        while(top!=-1&&k>0&&st[top]>num[i])
        {
            top--;
            k--;
        }
        top++;
        st[top]=num[i];
    }
    while(k>0)
    {
        top--;
        k--;
    }
    int s=0;
    while(s<top&&st[s]=='0')
    {
        s++;
    }
    int size=top-s+1;
    char *op=(char *)malloc((n+1));
    for(i=0;i<size;i++)
    {
        op[i]=st[s+i];
    }
    op[size]='\0';
    free(st);
    return op;

}