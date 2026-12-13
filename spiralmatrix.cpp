#include<iostream>
using namespace std;

void spiralmatrix(int mat[][4],int n,int m){
    int srow=0,scol=0;
    int endrow=n-1,endcol=m-1;
    while(srow<=endrow && scol<=endcol){
        //top
        for(int j=scol;j<=endcol;j++){
            cout << mat[srow][j]<<" ";

        }
        //right
        for(int i=srow+1;i<=endrow;i++){
            cout << mat[i][endcol]<<" ";
        }
        //bottom
        for(int j=endcol-1;j>=scol;j--){
            if (srow==endrow){
                break;
            }
            cout<<mat[endrow][j]<<" ";
        }
        //left
        for(int i=endrow-1;i>=srow+1;i--){
            if (scol==endcol){
                break;
            }
            cout<<mat[i][scol]<<" ";
        }
        srow++;scol++;
        endrow--;endcol--;
    }
    cout<<endl;
}
int main(){
    int mat[4][4]={{1,2,3,4},
                  {5,6,7,8},
                  {9,10,11,12},
                  {13,14,15,16}
                  };
    spiralmatrix(mat,4,4);
    return 0;
    }






