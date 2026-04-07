#ifndef CLASIFICACIO_HPP
#define CLASIFICACIO_HPP
#include <iostream>
#include "BinaryTree.hpp"
#include "LlibreE.hpp"
#include <string>
#include <vector>
#include "PriorityQueue.hpp"
using namespace std;

class Classificacio {
	// Tipus de mòdul: dades
	// Descripció del tipus: Representa una classificació
	// que consta d'un arbre binari 'esquemaArees' que descriu el seu contingut.
	
	private:
		BinaryTree<string> esquemaArees;
		
	public:
		
		//*********************************************************
		// Constructors i assignació
		//*********************************************************
			
		/* Pre: cert */
		/* Post: crea una classificació buida */
		Classificacio();

		/* Pre: cert */
		/* Post: assigna l'arbre 't' a esquemaArees paràmetre implícit */
		void assignarArbre(BinaryTree<string> t);

		//*********************************************************
		// Destructors
		//*********************************************************

		/* Destructor per defecte */ 
		~Classificacio();

		//*********************************************************
		// Consultors 
		//*********************************************************

		/* Pre: cert */
		/* Post: retorna l'arbre de la classificació paràmetre implícit */
		BinaryTree<string> get_arbre() const;
			
        //*********************************************************
		// Modificadors
		//*********************************************************

		/* Pre: cert */
		/* Post: modifica l'àrea temàtica de 'll' amb l'obtinguda a partir de les paraules clau */
		void Classificar_Llibre(LlibreE &ll);

		/* Pre: cert */
		/* Post: es fa un recorregut de l'arbre 't' i s'assigna a 'pc1' el valor del node comú més baix entre 'pc1' i 'pc2' de l'arbre 't'.
			L'àrea temàtica de dos paraules clau ve dessignada de la següent manera: si els fills del node que estem mirant contenen 'pc1' i 'pc2' alhora 
			(un a l'esquerre i l'altre a la dreta) o el node mateix és una paraula clau i té com a fill esquerre o dret l'altre paraula clau.
			Si es compleix una d'aquestes condicions, diem que el node és una àrea temàtica de 'pc1' i 'pc2'. És llavors quan es comprova si aquell 
			node es troba a una altura més petita que l'àrea temàtica amb menys altura trobada fins al moment. En cas de ser així, s'actualitza amb
			el seu valor i altura */
		void areaFinal(string pc1, string pc2, BinaryTree<string> &t, pair<int, string> &clau);
};
#endif