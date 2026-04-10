#include <iostream>
#include <vector> 
#include <string>
using namespace std;

void comb(char alf[], int n, string phrase, int k){
    if(k == 0){
        cout<<phrase<<" ";
        return;
    }
    for(int i = 0; i<n; i++){
        comb(alf,n,phrase+alf[i],k-1);
    }
}

void printKeys(char alf[], int n, int limtM, bool es){
    if(es){
        cout<<"@";
    }
    for(int i = 0; i<limtM; i++){
        comb(alf,n,"",i);
    }
    cout<<endl;
}

int main (int argc, char** argv){
    char alf []= {'a','b'};
    int n= sizeof(alf)/sizeof(alf[0]);
    int maxi=;
    cout<<"Inicio\n";
    printKeys(alf, n, maxi, true);
    cout<<"Fin\n";
    printKeys(alf, n, maxi, false);
    return 0;
}
