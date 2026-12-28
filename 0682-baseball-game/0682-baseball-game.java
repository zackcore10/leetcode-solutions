class Solution {
    public int calPoints(String[] operations) {
        Stack <Integer> stack = new Stack<>();
        for(String op : operations){
            if(op.equals("C")){
                stack.pop();
            }
            else if(op.equals("D")){
                stack.push(2 * stack.peek());
            }
            else if(op.equals("+")){
                int top = stack.pop();
                int top2 = stack.pop();
                stack.push(top2);
                stack.push(top);
                stack.push(top + top2);
            }
            else{
                stack.push(Integer.parseInt(op));
            }
        }
        int s = 0;
        for(int num : stack){
            s += num;
        }
        return s;
    }
}