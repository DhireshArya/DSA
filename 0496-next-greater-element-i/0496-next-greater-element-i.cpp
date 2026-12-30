class Solution {
public:
    int solution(vector<int>& nums2, stack<int> s, int j){
        int n = nums2.size();
        for(int i=n-1; i>j; i--){
            if(nums2[i] > nums2[j]){
                s.push(nums2[i]);
            }
        }
        if(s.empty()){
            return -1;
        }
        return s.top();
    }
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> s;
        vector<int> ans;
        for(int i=0; i<nums1.size(); i++){
            int ele = nums1[i];
            for(int j=0; j<nums2.size(); j++){
                if(nums2[j] == ele){
                    int val = solution(nums2, s, j);
                    ans.push_back(val);
                }
            }
        }
        return ans;
    }
};