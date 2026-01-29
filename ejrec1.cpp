#include<iostream>
#include<math.h>
using namespace std;
double sumaRecursiva(int A[],int n);
int main(){
    int n;
    cout<<"Ingrese n: "; cin>>n;
    int A[n];
    cout<<"Ingrese los elementos: "<<endl;
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    double suma = sumaRecursiva(A,n);
    double prom= suma / n;
    cout<<"Suma: "<<suma<<endl;
    cout<<"Promedio: "<<prom<<endl;
    return 0;
}
double sumaRecursiva(int A[],int n){
    if(n==0){
        return 0;
    }else{
        return A[n-1] + sumaRecursiva(A,n-1);
    }

}