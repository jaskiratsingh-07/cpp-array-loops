#include <iostream>
using namespace std;
int main() {
    cout<<"using arrays with while and do-while loops:"<<endl;
    
    int marks[]={111,222,333,444};
    cout<<"using while loop:"<<endl;
    int i=0;
    while (i<4){
        cout<<marks[i]<<endl;
        i++;
    }
    cout<<"using do-while loop:"<<endl;
    int k=0;
    do{
        cout<<marks[k]<<endl;
        k++;
    } while (k<4);


    return 0;
}
