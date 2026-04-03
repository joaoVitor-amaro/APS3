#include "mochila.h"
#include <algorithm>

using namespace std;

bool compara(Item a, Item b) {

    return (double)a.valor / a.peso >
           (double)b.valor / b.peso;
}

int guloso(
    vector<Item> itens,
    int Q
) {

    sort(
        itens.begin(),
        itens.end(),
        compara
    );

    int pesoTotal = 0;
    int valorTotal = 0;

    for (auto &item : itens) {

        if (
            pesoTotal +
            item.peso <= Q
        ) {

            pesoTotal += item.peso;
            valorTotal += item.valor;
        }
    }

    return valorTotal;
}   