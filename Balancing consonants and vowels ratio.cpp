class Solution {
  public:
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }
    int countBalanced(vector<string>& arr) {
        unordered_map<int, int> prefixCount;
        prefixCount[0] = 1;
        
        int result = 0, prefixSum = 0;
        
        for (const string& s : arr) {
            int net = 0;
            for (char c : s) {
                if (isVowel(c)) net += 1;
                else net -= 1;
            }
            prefixSum += net;
            
            result += prefixCount[prefixSum];
            prefixCount[prefixSum]++;
        }
        return result;
    }    
};
