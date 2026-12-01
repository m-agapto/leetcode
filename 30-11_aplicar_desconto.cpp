
#include <iostream>
#include <conio.h>
#include <vector>
#include <cstring>

using namespace std;

struct produtos {
    char nome[20];
    int id;
    double preco;
};

class caixa {
private:
    vector<produtos> p;
    int n;
    int contclientes = 0;
    double desconto;

public:

    vector<int> posicaoes;
    vector<double> precos;

    void receber_prod(int posicao) {
        posicaoes.push_back(posicao);
    }

    void cadastrar_produto(produtos novo) {
        p.push_back(novo);
    }

    void definir_desconto(double valor) {
        desconto = valor / 100.0;
    }

    void definir_n(int quantidade) {
        n = quantidade;
    }

    void buscar_prod() {
        contclientes++;

        if (contclientes % n == 0) {
            for (int j = 0; j < precos.size(); j++) {
                precos[j] *= (1 - desconto);
            }
        }
    }

    void calcular_total() {
        double total = 0;

        for (int i = 0; i < precos.size(); i++) {
            total += precos[i];
        }

        buscar_prod();

        if (contclientes % n == 0) {
            total *= (1 - desconto);
        }

        cout << "Total da compra: " << total << endl;

        precos.clear();
        posicaoes.clear();
    }

    int quantidade_produtos() {
        return p.size();
    }

    int buscar_id(int id) {
        for (int i = 0; i < p.size(); i++) {
            if (p[i].id == id) {
                return i;
            }
        }

        return -1;
    }

    produtos obter_produto(int posicao) {
        return p[posicao];
    }
};

int main() {
    caixa caixa1;
    produtos novo;

    double desconto;
    int n;

    cout << "Digite o numero de clientes: " << endl;
    cin >> n;

    caixa1.definir_n(n);

    cout << "Digite a porcentagem de desconto: ";
    cin >> desconto;

    caixa1.definir_desconto(desconto);

    bool opcao = true;

    do {
        cout << "Digite o nome do produto: " << endl;
        cin >> novo.nome;

        cout << "Digite o id do produto: " << endl;
        cin >> novo.id;

        cout << "Digite o preco do produto: " << endl;
        cin >> novo.preco;

        caixa1.cadastrar_produto(novo);

        cout << "Deseja adicionar outro produto? (1-Sim / 0-Nao)" << endl;
        cin >> opcao;

    } while (opcao);

    opcao = true;

    do {
        int idp;
        int qtdp;
        int posicao;

        do {
            cout << "ID do produto: " << endl;
            cin >> idp;

            posicao = caixa1.buscar_id(idp);

            if (posicao != -1) {
                produtos atual = caixa1.obter_produto(posicao);

                cout << "Produto: " << atual.nome << endl;
                cout << "Preco: " << atual.preco << endl;

                cout << "Quantidade da compra: " << endl;
                cin >> qtdp;

                caixa1.receber_prod(posicao);
                caixa1.precos.push_back(qtdp * atual.preco);

                cout << "Total do produto " << atual.nome << ": "
                     << qtdp * atual.preco << endl;

            } else {
                cout << "Produto nao encontrado!" << endl;
                continue;
            }

            cout << "Deseja adicionar outro produto? (1-Sim / 0-Nao)" << endl;
            cin >> opcao;

        } while (opcao);

        caixa1.calcular_total();

        cout << "Deseja iniciar outra compra? (1-Sim / 0-Nao)" << endl;
        cin >> opcao;

    } while (opcao);

    return 0;
}
