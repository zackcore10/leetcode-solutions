class Solution {
    public String[] findRelativeRanks(int[] score) {
        int n = score.length;
        int dup[] = score.clone();
        Arrays.sort(dup);
        HashMap<Integer, String> map = new HashMap<>();
        for(int i = n - 1; i >= 0; i--){
            int r = n - i;
            if(r==1){
                map.put(dup[i],"Gold Medal");
            }
           else if(r==2){
                map.put(dup[i],"Silver Medal");
            }
            else if(r==3){
                map.put(dup[i],"Bronze Medal");
            }
            else{
                map.put(dup[i],String.valueOf(r));
            }
        }
        String a [] = new String[n];
        for(int i = 0; i < n; i++){
            a[i] = map.get(score[i]);
        }
        return a;
    }
}