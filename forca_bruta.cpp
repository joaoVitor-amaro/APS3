#include "mochila.h"

using namespace std;

int forcaBruta(
    vector<Item>& itens,
    int i,
    int capacidade
) {

    if (
        i == itens.size()
        || capacidade == 0
    )
        return 0;

    if (
        itens[i].peso >
        capacidade
    )
        return forcaBruta(
            itens,
            i + 1,
            capacidade
        );

    int incluir =
        itens[i].valor +
        forcaBruta(
            itens,
            i + 1,
            capacidade -
            itens[i].peso
        );

    int excluir =
        forcaBruta(
            itens,
            i + 1,
            capacidade
        );

    return max(
        incluir,
        excluir
    );
}