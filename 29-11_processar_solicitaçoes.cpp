#include <iostream>
#include <vector>
#include <conio.h>

using namespace std;

struct rest{
    int pes1;
    int pes2;
};
struct pessoas{
    int n;
    vector<int> amigos;
};

void restricoes(){
    vector<rest> r;
do{
    int i=0;
    int select;
    bool cont = true;

    cout << "incira restriçoes de amizada s/n" << endl;
    cin >> r[i].pes1 >> r[i].pes2;

    select = getch();
        if (select == 115|| select == 83){
            cont = true;
            i++;
                break;
        }else if (select == 110 || select == 78){
            cont = false;
                break;
        }
    }while(cont==true);

}
void solicitacoes(vector<pessoas> p,vector<rest> r){
   for(int i =0; i<p.size(); i++){
       
   }
    
}
int main() {

    int Npessoas;

    cout << "Digite o numero de pessoas: ";
    cin >> Npessoas;
    vector<pessoas> p(Npessoas);

    for(int i = 0; i < Npessoas; i++){
        cin >> p[i].n=i;
    }

restricoes();
solicitacoes(p, r);

return 0;
}