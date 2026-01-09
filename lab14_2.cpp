#include<iostream>
using namespace std;

const int N = 5;

void inputMatrix(double [][N]);

void findLocalMax(const double [][N], bool [][N]);

void showMatrix(const bool [][N]);

int main(){
	double A[N][N]; 
	bool B[N][N]; 
	cout << "Input the matrix.....\n";
	inputMatrix(A);
	findLocalMax(A,B);
	cout << "Result is \n";
	showMatrix(B);
	return 0;
}

void showMatrix(const bool B[][N]){
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            cout << B[i][j] << " " ;
        }
        cout << "\n";
    }
}

void inputMatrix(double A[][N]){
    for(int i=0;i<N;i++){
        cout << "Row " << i+1 << ": ";
        for(int j=0;j<N;j++){
            cin >> A[i][j];
        }
    }
}

void findLocalMax(const double A[][N], bool B[][N]){
    for(int i=0;i<1;i++){
        for(int j=0;j<N;j++){
            B[i][j] = 0;
        }
    }
    for(int i=1;i<N-1;i++){
        for(int j=0;j<1;j++){
            B[i][j] = 0;
        }
        for(int k=N-1;k<N;k++){
            B[i][k] = 0;
        }
    }
    for(int i=N-1;i<N;i++){
        for(int j=0;j<N;j++){
            B[i][j] = 0;
        }
    }
    
    for(int i=0;i<N-2;i++){
        for(int j=0;j<N-2;j++){
            if(A[1+i][1+j] >= A[0+i][1+j] && A[1+i][1+j] >= A[1+i][0+j] && A[1+i][1+j] >= A[2+i][1+j] && A[1+i][1+j] >= A[1+i][2+j]) B[1+i][1+j] = 1;
            else B[1+i][1+j] = 0;
        }
    }
}