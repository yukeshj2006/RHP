#include <iostream>
#include <vector>
#include <queue>
#include <tuple>

using namespace std;

int main(){
    int R,C;
    cin>>R>>C;
    vector<vector<char>> g(R, vector<char>(C));
    queue<tuple<int,int,int>> q;
    for (int i=0;i<R;i++) {
        for (int j=0;j<C;j++) {
            cin>>g[i][j];
            if(g[i][j]=='R'){
                q.push(make_tuple(i, j, 0));
            }
        }
    }

    int diff[8][2] = {{-1, -1},{-1, 0},{-1, 1},{0, -1},{0, 1},{1, -1},{1, 0},{1, 1}};
    while (!q.empty()) {
        tuple<int, int, int> t = q.front();
        int r = get<0>(t);
        int c = get<1>(t);
        int dist = get<2>(t);
        q.pop();
        for (int i = 0; i < 8; i++) {
            int x = r + diff[i][0];
            int y = c + diff[i][1];
            if (x < 0 || x >= R || y < 0 || y >= C) continue;
            if (g[x][y] == 'C') {
                cout << dist + 1 << '\n';
                return 0;
            }
            if (g[x][y] == '0') {
                g[x][y] = '1'; 
                q.push(make_tuple(x, y, dist + 1));
            }
        }
    }
    cout << -1 << '\n'; 
    return 0;
}
