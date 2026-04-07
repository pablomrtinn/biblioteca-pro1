#include "Classificacio.hpp"

		// Tipus de mòdul: dades
		// Descripció del tipus: Representa una classificació
		// que consta d'un arbre binari 'esquemaArees' que descriu el seu contingut.
	
		//*********************************************************
		// Constructors i assignació
		//*********************************************************
				
		/* Pre: cert */
		/* Post: crea una classificació buida */
		Classificacio::Classificacio(){
		}

		/* Pre: cert */
		/* Post: assigna l'arbre 't' a esquemaArees paràmetre implícit */
		void Classificacio::assignarArbre(BinaryTree<string> t){
			esquemaArees = t;
		}


		//*********************************************************
		// Destructors
		//*********************************************************

		/* Destructor per defecte */ 
		Classificacio::~Classificacio(){
		}

		//*********************************************************
		// Consultors
		//*********************************************************

		/* Pre: cert */
		/* Post: retorna l'arbre de la classificació paràmetre implícit */
		BinaryTree<string> Classificacio::get_arbre() const{
			return esquemaArees;
		}

		//*********************************************************
		// Modificadors
		//*********************************************************
		
		/* Pre: cert */
		/* Post: modifica l'àrea temàtica de 'll' amb l'obtinguda a partir de les paraules clau */
		void Classificacio::Classificar_Llibre(LlibreE &ll){
			if(ll.consultar_paraules_clau().size() == 1) ll.assignaAreaTematica(ll.consultar_paraules_clau().front());
			else if(not esquemaArees.isEmpty()){
				int i = 0;
				pair<int, string> clau;		
				vector<string> aux = ll.consultar_paraules_clau();
				string pc1 = aux[i];
				++i;
				while(i < aux.size()){
					/*Inv: agafem 'pc1', 'pc2', reiniciem l' altura i el node amb els valors de l' arrel de l' arbre i cridem al mètode 'areaFinal'.
						Una vegada acabada la crida, 'pc1' serà el node amb la ruta més precisa entre 'pc1' i 'pc2', 
						on 'pc2' passarà a ser la següent paraula clau del vector. El bucle continua fins que tinguem la ruta més precisa 
						entre totes les paraules clau del llibre */
					clau.first = esquemaArees.getHeight();
					string pc2 = aux[i];
					clau.second = esquemaArees.getRoot();	
					areaFinal(pc1, pc2, esquemaArees, clau);
					pc1 = clau.second;
					++i;
				}
				ll.assignaAreaTematica(pc1);
			}
			else cout << " error" << endl;
		} 

		/* Pre: cert */
		/* Post: es fa un recorregut de l'arbre 't' i s'assigna a 'pc1' el valor del node comú més baix entre 'pc1' i 'pc2' de l'arbre 't'.
			L'àrea temàtica de dos paraules clau ve dessignada de la següent manera: si els fills del node que estem mirant contenen 'pc1' i 'pc2' alhora 
			(un a l'esquerre i l'altre a la dreta) o el node mateix és una paraula clau i té com a fill esquerre o dret l'altre paraula clau.
			Si es compleix una d'aquestes condicions, diem que el node és una àrea temàtica de 'pc1' i 'pc2'. És llavors quan es comprova si aquell 
			node es troba a una altura més petita que l'àrea temàtica amb menys altura trobada fins al moment. En cas de ser així, s'actualitza amb
			el seu valor i altura */
		void Classificacio::areaFinal(string pc1, string pc2, BinaryTree<string> &t, pair<int, string> &clau){
			if (not t.getLeft().isEmpty() and not t.getRight().isEmpty()){
				if((t.getLeft().search(pc1) and t.getRight().search(pc2)) or (t.getLeft().search(pc2) and t.getRight().search(pc1)) or 
				(t.getRoot() == pc2 and (t.getLeft().search(pc1) or t.getRight().search(pc1))) or 
				(t.getRoot() == pc1 and (t.getLeft().search(pc2) or t.getRight().search(pc2)))){
					
					if(t.getHeight() < clau.first){
						clau.first = t.getHeight();
						clau.second = t.getRoot();
					}
				}
			}
				
			if(not t.getLeft().isEmpty()) areaFinal(pc1, pc2, t.getLeft(), clau);
			/*HI: es fa un recorregut de l'arbre 't' i s'assigna a 'pc1' el valor del node comú més baix entre 'pc1' i 'pc2' de l'arbre 't'.
			L'àrea temàtica de dos paraules clau ve dessignada de la següent manera: si els fills del node que estem mirant contenen 'pc1' i 'pc2' alhora 
			(un a l'esquerre i l'altre a la dreta) o el node mateix és una paraula clau i té com a fill esquerre o dret l'altre paraula clau.
			Si es compleix una d'aquestes condicions, diem que el node és una àrea temàtica de 'pc1' i 'pc2'. És llavors quan es comprova si aquell 
			node es troba a una altura més petita que l'àrea temàtica amb menys altura trobada fins al moment. En cas de ser així, s'actualitza amb
			el seu valor i altura */
			/*Fita: nombre de nodes de t */
			if(not t.getRight().isEmpty()) areaFinal(pc1, pc2, t.getRight(), clau);
			/*HI: es fa un recorregut de l'arbre 't' i s'assigna a 'pc1' el valor del node comú més baix entre 'pc1' i 'pc2' de l'arbre 't'.
			L'àrea temàtica de dos paraules clau ve dessignada de la següent manera: si els fills del node que estem mirant contenen 'pc1' i 'pc2' alhora 
			(un a l'esquerre i l'altre a la dreta) o el node mateix és una paraula clau i té com a fill esquerre o dret l'altre paraula clau.
			Si es compleix una d'aquestes condicions, diem que el node és una àrea temàtica de 'pc1' i 'pc2'. És llavors quan es comprova si aquell 
			node es troba a una altura més petita que l'àrea temàtica amb menys altura trobada fins al moment. En cas de ser així, s'actualitza amb
			el seu valor i altura */
			/*Fita: nombre de nodes de t */
		}
