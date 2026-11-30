class Solution {
public:
    int minMutation(string start, string end, vector<string>& bank) {
        unordered_set<string> bankset(bank.begin(), bank.end());
        unordered_set<string> vis;

        queue<string> q;
        q.push(start);
        vis.insert(start);
        int level = 0;

        while(!q.empty()){
            int n = q.size();
            while(n--){

                string curr = q.front();
                q.pop();

                if(curr == end) return level;

                for(auto &ch : "ACGT"){
                    for(int i = 0;i<curr.size(); i++){
                        string neigh = curr;
                        neigh[i] = ch;

                        if(!vis.count(neigh) && bankset.count(neigh)){
                            vis.insert(neigh);
                            q.push(neigh);

                        }
                    }
                }
            }
            level++;

        }

        return -1;
    }
};