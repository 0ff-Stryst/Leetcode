class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> m ;
        int n2 = nums2.size();
        int n1 = nums1.size();
        stack<int> s;
        vector<int> ans1(n1 , 0);
        vector<int> ans2( n2 , 0);

        for ( int i = n2 - 1 ; i>= 0 ; i--){
            while( s.size() > 0 && s.top() <= nums2[i]){
                s.pop();
            }
            if(s.empty()){
                ans2[i] = -1;
                m[nums2[i]] = -1;
            }else{
                ans2[i] = s.top();
                m[nums2[i]] = s.top();
            }
            s.push(nums2[i]);
        }

        for ( int i = 0 ; i< n1 ; i++){
            ans1[i] = m[nums1[i]];
        }
        return  ans1;
    }
};