#include <iostream>
#include "Plataforma.hpp"
#include "BinaryTree.hpp"
#include "Classificacio.hpp"
#include <string>

using namespace std;

/** Programa principal
 *
 * main() crea la plataforma, fa la lectura d'instruccions i
 * l'escriptura de resultats. Les operacions estan definides i
 * implementades en les classes Plataforma, Classificacio, LlibreE i Data.
 */

int main() {
	
	Plataforma plataforma;
	BinaryTree<string> t;
	cin >> t;
	plataforma.assignar_arbre(t);
    string inst;

    while ((cin >> inst) and (inst != "fi")) {
		/*Inv: es crida a les diferents funcions de plataforma segons el valor de inst.
			en cas que no existeixi l'instrucció, surt un missatge d' error */
		cout << inst;
		if(inst=="alta_llibre") {
			cout << ' ';
			plataforma.alta_llibre();
		}
		else if(inst=="baixa_llibre") {
			cout << ' ';
			plataforma.baixa_llibre();
		}
		else if(inst=="classifica_llibre") {
			plataforma.classifica_llibre();
		}
		else if(inst=="classifica") {
			plataforma.classifica();
		}
		else if(inst=="mostra_llibres") {
			cout << ' ';
			plataforma.mostra_llibres();
		}
		else if(inst=="mostra_llibres_area") {
			cout << ' ';
			plataforma.mostra_llibres_area();
		}
		else if(inst=="llista_pendents") {
			plataforma.llista_pendents();
		}
		else{
			cout << endl;
			cout << "  error" << endl;
		}
	}
	cout << "fi" << endl;
}


