#include <iostream>
#include <vector>
using namespace std ;

void printboard(vector<vector<char>> board ){
    int n=board.size();

     for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<< board[i][j] <<" ";
        }
        cout << endl;
    }
    cout<<"-----------------------\n";
}

bool isafe(vector<vector<char>> board, int row, int col){

    int n= board.size();
    // horizontal
    for(int j=0; j<n; j++){
        if(board[row][j] == 'Q'){
            return false;
        }
    }
     // vertical
    for(int i=0; i<n; i++){
        if(board[i][col] == 'Q'){
            return false;
        }
    }
    // left  diagonal
    for(int i=row, j=col; i>=0 && j>=0; i--, j--){
        if(board[i][j]=='Q'){
            return false;
        }
    }
    // right diagonal 
    for(int i=row, j=col; i>=0 && j<n; i--, j++){
        if(board[i][j]=='Q'){
            return false;
        }
    }
    return true;
}
int nQueens(vector<vector<char>> board, int row){
    int n=board.size();
     if(row == n){
        printboard(board);
        return 1;
    }
  int count =0;
  for(int j=0; j<n; j++){
    if(isafe(board, row, j)){
     board[row][j] ='Q';
     count += nQueens(board, row+1);
     board[row][j]='.';
    }
  }
  return count ;
}
int main(){
    vector<vector<char>> board;
    int n = 4;
    for(int i=0; i<n; i++){
        vector<char> newrow;
        for(int j=0; j<n; j++){
            newrow.push_back('.');
        }
        board.push_back(newrow);
    }
  int count =  nQueens(board, 0);
  cout << "count" << count << "\n" ;
}


// for getting only one solution 
bool solveOne(vector<vector<char>>& board, int row){
    int n = board.size();
    if(row == n){
        printboard(board);
        return true;                  // found a solution
    }

    for(int j=0; j<n; j++){
        if(isafe(board, row, j)){
            board[row][j] = 'Q';
            if(solveOne(board, row+1)){
                return true;          // stop, don't try other columns
            }
            board[row][j] = '.';      // backtrack
        }
    }
    return false;                     // no column worked in this row
}

// Then in main
if(!solveOne(board, 0)){
    cout << "No solution exists\n";
}