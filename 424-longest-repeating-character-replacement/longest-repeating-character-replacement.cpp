class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int left = 0; 
        int ans = 0; 
        vector<int> freq(26 , 0);
        for(int right = 0 ; right < n ; right++){
            int index = s[right]- 'A';
            freq[index]++;
            int maxf = 0; 
            for(int i = 0; i < 26 ; i++ ){
                maxf = max(maxf , freq[i]);

            }
            while((right - left +1 )- maxf > k){
                freq[s[left]- 'A']--;
                left++;
                maxf = 0;
                for(int i = 0 ; i < 26 ; i++){
                    maxf = max(maxf , freq[i]);

                }
            }
            ans = max(ans , right - left + 1 );


        }
        return ans;
        
    }
};