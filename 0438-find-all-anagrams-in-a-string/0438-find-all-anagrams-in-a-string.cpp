
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {

        if (s.size() < p.size()) return {};

        unordered_map<char,int> mpP;
        unordered_map<char,int> mpS;

        for(int x = 0; x < p.size(); x++){
            mpP[p[x]]++;
        }

        for(int y = 0; y < p.size(); y++){
            mpS[s[y]]++;
        }

        vector<int> ans;

        int i = 0;
        int j = p.size();

        while (true) {

            if (mpS == mpP){
                ans.push_back(i);
            }

            if (j == s.size()) break;

            mpS[s[i]]--;
            if(mpS[s[i]] == 0){
                mpS.erase(s[i]);
            }

            i++;

            mpS[s[j]]++;
            j++;
        }

        return ans;
    }
};
