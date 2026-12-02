class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> lastIndex(26, 0);
        int n = s.length();
        
        // Step 1: Har letter ka aakhiri (last) index save kar lo
        for (int i = 0; i < n; i++) {
            lastIndex[s[i] - 'a'] = i;
        }
        
        vector<int> result;
        int start = 0;
        int end = 0;
        
        // Step 2: String par chalte hue partitions ka size nikalo
        for (int i = 0; i < n; i++) {
            end = max(end, lastIndex[s[i] - 'a']);
            
            // Jab current index aur end barabar ho jayein, ek partition poora ho gaya
            if (i == end) {
                result.push_back(end - start + 1);
                start = i + 1;
            }
        }
        
        return result;
    }
};
