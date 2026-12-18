class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
      vector<vector<int>> graph(n + 1);
      for(auto& dislike: dislikes){
        graph[dislike[0]].push_back(dislike[1]);
        graph[dislike[1]].push_back(dislike[0]);
      }  
      queue<int> q;
      vector<int> color(n + 1, -1);

      for(int i = 1; i <= n; i++){
        if(color[i] == -1){
            q.push(i);
            color[i] = 0;
        }
        while(q.size() > 0){
            int u = q.front();
            q.pop();

            for(int v : graph[u]){
                if(color[v] == -1){
                    color[v] = !color[u];
                    q.push(v);
                }
                else{
                    if(color[v] == color[u]){
                        return false;
                    }
                }
            }
        }
      }
      return true;
    }
};