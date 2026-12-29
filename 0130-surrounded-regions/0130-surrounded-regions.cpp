class Solution {
public:
    int n, m;
    void solve(vector<vector<char>>& board, int i, int j){
        if( i<0 || i>=n || j<0 || j>=m || board[i][j] != 'O') return;
        if(board[i][j] == '@') return;
        board[i][j] = '@';

        solve( board, i+1, j);
        solve( board, i-1, j);
        solve( board, i, j+1);
        solve( board, i, j-1);
    }

    void solve(vector<vector<char>>& board) {
        n = board.size();
        m = board[0].size();

        //left
        for(int row = 0; row<n; row++){
            if( board[row][0] == 'O') solve(board, row,0);
        }
        //top
        for(int col = 0; col<m; col++){
            if( board[0][col] == 'O') solve(board, 0,col);
        }
        //right
        for(int row = 0; row<n; row++){
            if( board[row][m-1] == 'O') solve(board, row, m-1);
        }
        //bottom
        for(int col = 0; col<m; col++){
            if( board[n-1][col] == 'O') solve(board, n-1,col);
        }

        for( int i=0; i<n; i++){
            for( int j=0; j<m ; j++){
                if( board[i][j] == '@'){
                    board[i][j] ='O';
                }else{
                    board[i][j] = 'X';
                } 
            }
        }

    }
};