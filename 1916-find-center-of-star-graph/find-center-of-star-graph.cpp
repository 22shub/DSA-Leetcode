class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a=0,b=0;
        for(int i=0;i<edges.size();i++){
            if(edges[i][0]==edges[i+1][0] )return edges[i][0];
            if(edges[i][1]==edges[i+1][0] )return edges[i][1];
            if(edges[i][0]==edges[1][i+1])return edges[i][0];
            if(edges[i][1]==edges[1][i+1])return edges[i][1];
        }
        return 0;
    }
};