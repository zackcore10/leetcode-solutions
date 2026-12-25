class Solution {
    public List<Integer> getRow(int rowIndex) {
        List<Integer> ans = new ArrayList<>();
        ans.add(1);
        for(int i = 0; i < rowIndex; i++){
            List<Integer> row = new ArrayList<>();
            row.add(1);
            for(int j = 1; j < ans.size(); j++){
                int s = ans.get(j - 1) + ans.get(j);
                row.add(s);
            }
            row.add(1);
            ans = row;
        }
        return ans;
    }
}