#include "mochila.h"

#include <iostream>
#include <vector>
#include <random>
#include <chrono>

using namespace std;
using namespace chrono;

vector<Item> gerarItens(
    int n,
    int pesoMax,
    int valorMax
) {

    random_device rd;
    mt19937 gen(rd());

    uniform_int_distribution<> pesoDist(
        1,
        pesoMax
    );

    uniform_int_distribution<> valorDist(
        1,
        valorMax
    );

    vector<Item> itens;

    for (int i = 0;
         i < n;
         i++) {

        itens.push_back({

            pesoDist(gen),
            valorDist(gen)

        });
    }

    return itens;
}

void executarTeste(
    int n,
    int Q,
    int pesoMax
) {

    vector<Item> itens =
        gerarItens(
            n,
            pesoMax,
            1000
        );

    cout
    << "\n====================\n";

    cout
    << "n = "
    << n
    << " Q = "
    << Q
    << endl;

    /////////////////////
    // GULOSO
    /////////////////////

    auto inicio =
        high_resolution_clock::now();

    guloso(
        itens,
        Q
    );

    auto fim =
        high_resolution_clock::now();

    cout
        << "Guloso: "
        << duration_cast<
            microseconds
        >(fim - inicio).count()
        << " us\n";


    /////////////////////
    // FORCA BRUTA
    /////////////////////

    if (n <= 30) {

        inicio =
            high_resolution_clock::now();

        forcaBruta(
            itens,
            0,
            Q
        );

        fim =
            high_resolution_clock::now();

        cout
            << "Força Bruta: "
            << duration_cast<
                microseconds
            >(fim - inicio).count()
            << " us\n";
    }

    else {

        cout
        << "Forca Bruta: inviavel\n";
    }


    /////////////////////
    // PROG DINAMICA
    /////////////////////

    inicio =
        high_resolution_clock::now();

    progDinamica(
        itens,
        Q
    );

    fim =
        high_resolution_clock::now();


    cout
        << "Prog Dinamica: : "
        << duration_cast<
            microseconds
        >(fim - inicio).count()
        << " us\n";
}

int main() {

    executarTeste(20,10,10);

    executarTeste(50,30,30);

    executarTeste(100,30,30);

    executarTeste(200,50,50);

    executarTeste(500,10,10);

    executarTeste(500,100,100);

    executarTeste(1000,50,50);

    executarTeste(10000,100,100);

    executarTeste(500000,100,100);

    return 0;
}