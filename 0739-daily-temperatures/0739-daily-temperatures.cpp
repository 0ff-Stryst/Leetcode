class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> s;
        int n = temperatures.size();
        vector<int> op ( n , 0);
        for(int i = n - 1 ; i>= 0 ; i--){
            while(s.size() > 0 && temperatures[s.top()] <= temperatures[i]){
                s.pop();
            }
            if(s.empty()){
                op[i] = 0 ;
            }else{
                op[i] = s.top() - i;
            }
             s.push(i);
        }
        return op;
    }
};