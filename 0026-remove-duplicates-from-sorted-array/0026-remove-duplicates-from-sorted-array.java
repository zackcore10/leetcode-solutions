class Solution {
    public int removeDuplicates(int[] nums) {
       int i=0,j=1,k=1;
       while(j!=nums.length) {
        if(nums[i]!=nums[j]){
            i++;
            k++;
        }
        nums[i]=nums[j];
        j++;
       }
       return k;
    }
}