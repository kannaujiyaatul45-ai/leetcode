class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(226,0);

        //count freq of each charecter
        for(char &ch : s){
            freq[ch-'a']++;
        }
        //sort them inn asending order
        sort(begin(freq),end(freq));
        
        // now leave last k unique charesters and remove all reaming
        return accumulate(begin(freq), end(freq)-k,0);
    }
};