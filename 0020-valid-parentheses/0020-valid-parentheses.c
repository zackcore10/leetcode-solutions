bool isValid(char* s) {
    int n=strlen(s);
    char *st=(char *)malloc(n*sizeof(char));
    int t=-1;
    for (int i = 0; i < n; i++)
{
    if (s[i]=='('||s[i]=='{'||s[i]=='[')
    {
        st[++t] = s[i];
    }
    else
    {
        if(t==-1)
        {
            free(st);
            return false;
        }
        char ch=st[t--];
        if ((ch!='('&&s[i]==')') ||
            (ch!='{'&&s[i]=='}') ||
            (ch!='['&&s[i]==']'))
        {
            free(st);
            return false;
        }
    }
}
    if (t==-1) {
    free(st);
    return true;
}

free(st);
return false;
}