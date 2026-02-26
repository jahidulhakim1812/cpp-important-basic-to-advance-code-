#include <iostream>
using namespace std;

void findHighestMark(int& mark1,  int& mark2, int& mark3, int& highest)
{
    highest = mark1;

    if (mark2 > highest) {
        highest = mark2;
    }

    if (mark3 > highest) {
        highest = mark3;
    }
}
int inpmark()
{
    int mark;
    do{
        cout<<"Input the marks:";
        cin>>mark;
        if(mark<1||mark>100)
        {
            cout<<"invalid marks"<<endl;
        }
    }
    while(mark<1||mark>100);
        return mark;

}

int main()
{
    int mark1=inpmark();
    int mark2=inpmark();
    int mark3=inpmark();

    int highestMark;
    findHighestMark(mark1, mark2, mark3, highestMark);
    cout << "The student with the highest mark scored: " << highestMark << endl;

    return 0;
}

