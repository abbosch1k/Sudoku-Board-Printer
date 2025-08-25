#include <iostream>
using namespace std;

int main(){
    int board[9][9]={0};
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            cout<<board[i][j]<<" ";
            if((j+1)%3==0) cout<<"| ";
        }
        cout<<"\n";
        if((i+1)%3==0) cout<<"------+-------+------\n";
    }
    return 0;
}
