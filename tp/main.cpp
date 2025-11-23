#include <iostream>
#include <string>
#include "Stack.h"

using namespace std;

int main() {
    cout << "=== TEST AVEC DES ENTIERS ===" << endl;
    Stack<int> pileInt(5);
    cout << "Entrez 5 entiers pour la pile:" << endl;
    for (int i = 0; i < 5; ++i) {
        int valeur;
        cout << "Entier " << (i + 1) << ": ";
        cin >> valeur;
        pileInt.push(valeur);
    }

    cout << "\nTest d'empilement sur pile pleine:" << endl;
    pileInt.push(999);

    cout << "\nEtat de la pile d'entiers:" << endl;
    pileInt.afficher();

    cout << "\nSommet de la pile: " << pileInt.top() << endl;

    cout << "\nDepilement de 2 elements:" << endl;
    pileInt.pop();
    pileInt.pop();
    pileInt.afficher();
    cout << "Nouveau sommet: " << pileInt.top() << endl;

    cout << "\n\n=== TEST AVEC DES CHAINES DE CARACTERES ===" << endl;

    Stack<string> pileString(3);

    cout << "Entrez 3 chaînes de caracteres:" << endl;
    cin.ignore(); 

    for (int i = 0; i < 3; ++i) {
        string valeur;
        cout << "Chaine " << (i + 1) << ": ";
        getline(cin, valeur);
        pileString.push(valeur);
    }

    cout << "\nEtat de la pile de chaines:" << endl;
    pileString.afficher();

    cout << "\nSommet de la pile: " << pileString.top() << endl;

    cout << "\nDepilement d'un element:" << endl;
    pileString.pop();
    pileString.afficher();
    cout << "Nouveau sommet: " << pileString.top() << endl;

    return 0;
}