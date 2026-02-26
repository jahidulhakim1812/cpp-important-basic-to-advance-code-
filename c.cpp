#include <iostream>
using namespace std;

class multi
{
    int i,j,k;
    int a[50][50];
public:
    void input();
    void show();
   friend  void multiple();
};
void multi :: input()
{
    for(i=0;i<5;i++){
        for(j=0;j<5;j++)
        {
            cin >> a[i][j];
        }
    }
}
void multiple()
{
    int s=0;
    int a[50][50],b[50][50];

	int ab[50][50];

	for(int i=0;i<5;i++){

		for(int j=0;j<5;j++){

			for(int k=0;k<5;k++){

				s = s + a[i][k] * b[k][j];

			}

			ab[i][j] = s ;

			s = 0;

		}

	}
}
void multi :: show()
{
    int ab[50][50];
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            cout << ab[i][j] << " ";
        }
        cout << endl;
    }
}
int main()
{
    multi matrix;
    matrix.input();
    matrix.multiple();
    matrix.show();
    return 0;
}
