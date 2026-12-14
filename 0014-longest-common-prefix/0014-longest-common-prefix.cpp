class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()){return "";}
        
        string prefix=strs[0];
        int min=prefix.size();

        for(int i=1;i<strs.size();i++)
        {
            int j=0;

            while(j<prefix.size()&&j<strs[i].size()&&prefix[j]==strs[i][j])
            {j++;}

            if(j<min){min=j;}
        }

        return prefix.substr(0,min);


    }
};