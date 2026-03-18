
#include <bits/stdc++.h>
using namespace std;

struct Cell { char ch='.'; };

int main(){
    vector<string> words = {"TURBO","LARAVEL","CODIGO","SENA"};
    const int N=12; vector<vector<Cell>> g(N, vector<Cell>(N));
    int r=2, c=2; for(char ch: words[0]) g[r][c++].ch = ch;
    int col = 6; r=2; for(char ch: words[1]) g[r++][col].ch = ch;
    r=6; c=1; for(char ch: words[2]) g[r][c++].ch = ch;
    col=3; r=1; for(char ch: words[3]) g[r++][col].ch = ch;

    cout << "Crucigrama demo (punto = vacio)

";
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++) cout << g[i][j].ch << ' ';
        cout << '
';
    }
    cout << "
Listo.";
    return 0;
}
