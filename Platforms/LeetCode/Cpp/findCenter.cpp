class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> freq;

        for (auto edge: edges) {
            int u = edge[0];
            int v = edge[1];

            freq[u]++;
            freq[v]++;
        }

        for (pair<int, int> nodes : freq) {
            int node = nodes.first;
            int nodeDegree = nodes.second;

            if (nodeDegree == edges.size()) {
                return node;
            }
        }

        return -1;
    }
};
