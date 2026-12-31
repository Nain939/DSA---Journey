class Solution {
  public:
    vector<int> rotation(int n) {
       vector<int> positions(n);

               for(int i=0;i<n;i++)
                   positions[i] = i;

               vector<int> ans(n, 0);
               int curr = 0;

               for (int i = 1; i <= n; i++)
               {
                   curr = (curr + i) % positions.size();
                   ans[positions[curr]] = i;
                   positions.erase(positions.begin() + curr);
               }

               return ans;
           }
};