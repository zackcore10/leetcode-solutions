class Solution {
    public int[] smallerNumbersThanCurrent(int[] nums) {
        int [] s = nums.clone();
        Arrays.sort(s);
        HashMap<Integer, Integer> map = new HashMap<>();
        for(int i = 0; i < nums.length ; i++){
            if(!map.containsKey(s[i])){
                map.put(s[i], i);
            }
        }
        int [] a = new int[nums.length];
        for(int i = 0; i < nums.length; i++){
            a[i] = map.get(nums[i]);
        }
        return a;
    }
}