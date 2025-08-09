class Solution {
  public:
    vector<int> findTwoElement(vector<int>& arr) {
        int n = arr.size();
        vector<int> result;
        vector<int> freq(n + 1, 0);
        
        for(int num: arr) {
            freq[num]++;
        }
        
        int missing = -1, repeating = -1;
        
        
        for(int i = 1; i <= n; i++)
        {
            if(freq[i] == 0) missing = i;
            if(freq[i] > 1) repeating = i;
        }
        
        result.push_back(repeating);
        result.push_back(missing);
        
        return result;
    }
};
