#include <iostream>
#include <conio.h>
using namespace std;

int main(){
    int n,i[3];
    int cont=0;
    int num=0;
   
    cout << "Digite o numero de numeros: ";
    cin >> n;
    for(int j=0;j<3;j++){
        cout << "Digite o numero " << j+1 << ": ";
        cin >> i[j];
    }

    int j = 1;
    while(cont < n){
        if(j%i[0]==0 || j%i[1]==0 || j%i[2]==0){
            cont++;
            num=j;
        }
        j++;
    }

    cout << " O numero feio na posição " << n << " é " << num << endl;

    // necessário melhorar o algoritmo usando busca binária
    // aumentar limites dos resultados
    return 0;
}
