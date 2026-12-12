class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // int n = s.size();
        // int left = 0 ; 
        // int ans = 0; 
        // unordered_set<char> st; 
        // for(int right = 0; right < n ; right++ ){
        //     while(st.find(s[right])!= st.end()){
        //         st.erase(s[left]);
                
        //         left++;
        //     }
        //     st.insert(s[right]);
        //     ans = max(ans , right - left +1);

        // }
        // return ans ; 
        int n  = s.size();
        unordered_set<char> st;
        int left = 0;
        int maxl = 0; 
        for(int right = 0; right < n ; right++){
    
            while(st.find(s[right])!= st.end()){
                st.erase(s[left]);
                left++;
            }
            st.insert(s[right]);
            maxl = max(maxl , right - left+1 );
        }
        return maxl;



        
    }
};