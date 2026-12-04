// long reverse(long x){
//     if(x==0)
//     {
//         return 0;
//     }
//     long long revers=0;
//     if(x>0)
//     {
//       while(x!=0)
//       {
//         revers=(revers*10)+(x%10);
//         x=x/10;
//       }
//       if(revers>INT_MAX)
//     {
//         return 0;
//     }
//       return revers;
//     }
//     if(x<0)
//     {
//         x=x*-1;
//         while(x!=0)
//       {
//         revers=(revers*10)+(x%10);
//         x=x/10;
//       }
//       if(revers<INT_MIN)
//     {
//         return 0;
//     }
//       return (revers*-1);
//     }
//     return revers;
    
//     }


long reverse(long x) {
    long long reversed_num = 0; // Use long long to temporarily hold larger values
    
    while (x != 0) {
        // Pop the last digit (automatically handles negative signs correctly)
        reversed_num = (reversed_num * 10) + (x % 10);
        x = x / 10;
    }
    
    // Check for 32-bit signed integer overflow boundaries
    if (reversed_num > INT_MAX || reversed_num < INT_MIN) {
        return 0;
    }
    
    return (long)reversed_num;
}