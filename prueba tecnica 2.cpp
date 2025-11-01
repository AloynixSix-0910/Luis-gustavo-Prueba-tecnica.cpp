#include <iostream>
using namespace std;

void reverse(int *a, size_t i, size_t j){

while (i<j){
    int poco= *(a+i);
    *(a+i)= *(a+j);
    *(a+j)= poco;
    i++;
    j--;
}
}

void rotar_derecha(int*a, size_t n, size_t z){
if(n==0) return;
z= z% n;

reverse(a,0, n-1);
reverse(a,0,z-1);
reverse(a,z,n-1);

}

int main(){

int arr[]={1,2,3,4,5};
size_t n= 5;

cout<<" Arreglo original o datos en su orden original: "<<endl;
for (size_t i=0; i<n; i++){
    cout<< arr[i]<<" ";
}

size_t z;
cout<<"\nCuantas posiciones desea rotar a la derecha? ",cin>>z;
rotar_derecha(arr,n,z);

cout<<"\nArreglo rotado: ";
for(size_t i=0; i<n; i++){
    cout<< arr[i] <<" ";
}
cout<<endl;
return 0;

}
