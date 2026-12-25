class Solution {
    public boolean containsDuplicate(int[] nums) {
       HashSet<Integer> set = new HashSet<>();
       boolean ans = false;
       for(int num : nums){
        if(set.contains(num)){
            ans = true;
        }
        else{
            set.add(num);
        }
       }
       return ans;
    }
}