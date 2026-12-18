class Solution {
public:
    int largestRectangleArea(vector<int>& height) {
        int n = height.size();
        vector<int> left(n,0);
        vector<int> right(n,0);
        stack<int> s;
        stack<int> s2;

        //left
        for ( int i = 0 ; i < n ; i++){
            while(s.size()>0 && height[s.top()] >= height[i]){
                s.pop();
            }
            if(s.empty()){
                left[i] = -1;
            }else{
                left[i] = s.top();
            }
            s.push(i);
        }

        //right
        for ( int i = n-1 ; i>= 0 ; i--){
            while( s2.size() > 0 && height[s2.top()]>=height[i]){
                s2.pop();
            }
            if ( s2.empty()){
                right[i] = n;
            }
            else{
                right[i] = s2.top();
            }
            s2.push(i);
        }

        int ans = 0;
        for( int i = 0 ; i < n ; i++){
            int area = height[i] * ( right[i] - left[i] - 1);
            ans = max(ans , area );
        }
        return ans;
    }
};