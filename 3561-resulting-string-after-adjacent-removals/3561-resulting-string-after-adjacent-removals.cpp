class Solution {
public:
    string resultingString(string s) {
       stack<char> stck;
       for (int i = 0; i < s.size(); i++){
            if (!stck.empty()){
                int diff = abs(stck.top()-s[i]);
                if (diff == 1 || diff == 25) stck.pop();
                else stck.push(s[i]);
            } else stck.push(s[i]);
       } 
       string ans = "";
       while (!stck.empty()){
            ans += stck.top();
            stck.pop();
       }
       reverse(ans.begin(), ans.end());
       return ans;
    }
};