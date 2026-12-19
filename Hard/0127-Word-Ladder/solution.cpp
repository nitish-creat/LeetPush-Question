class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> words(wordList.begin(), wordList.end());
        unordered_set<string> vis;
        string alpha = "qwertyuiopasdfghjklzxcvbnm";
        queue<string> q;
        q.push(beginWord);
        vis.insert(beginWord);
        int ans;

        while(!q.empty()){
            int size = q.size();
            while(size--){
                string curr = q.front();
                q.pop();
                if(curr == endWord) return ans+1;

                for(auto &ch : alpha){
                    for(int i = 0;i<curr.size(); i++){
                        string temp = curr;
                        temp[i] = ch;
                        if(!vis.count(temp) && words.count(temp)){
                            q.push(temp);
                            vis.insert(temp);
                        }
                    }
                }
            }
            ans++;
        }

        return 0;
    }
};