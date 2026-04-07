#ifndef PLATAFORMA_HPP
#define PLATAFORMA_HPP
#include <iostream>
#include "LlibreE.hpp"
#include "Classificacio.hpp"
#include "BinaryTree.hpp"
#include "PriorityQueue.hpp"
#include <string>
using namespace std;

class Plataforma {
// Tipus de mòdul: dades
// Descripció del tipus: Representa una plataforma
// que consta de pendents, classificats, llibres i classif que descriuen el seu contingut.
	
	private:
        Queue<LlibreE> pendents;
		Queue<LlibreE> classificats;
		Queue<LlibreE> llibres;
		Classificacio classif;

	public:		
		
		//*********************************************************
		// Constructors i assignació 
		//*********************************************************
			
		/* Pre: cert */ 
		/* Post: crea una plataforma amb pendents, classificats, llibres i classif */
		Plataforma();
			
		//*********************************************************
		// Destructor
		//*********************************************************
			
		/* Destructor per defecte */ 
		~Plataforma();

		//*********************************************************
		// Consultors
		//*********************************************************

		/* Pre: cert */ 
		/* Post: retorna la cua pendents p.i */
		Queue<LlibreE> get_pendents() const;

		/* Pre: cert */ 
		/* Post:  retorna la cua classificats p.i */
		Queue<LlibreE> get_classificats() const;

		/* Pre: cert */ 
		/* Post: retorna la cua llibres p.i */
		Queue<LlibreE> get_llibres() const;

		/* Pre: cert */ 
		/* Post: retorna l'objecte classif p.i*/
		Classificacio get_classif() const;

		//*********************************************************
		// Modificadors
		//*********************************************************
		
		/* Pre: cert */ 
		/* Post: s’introdueixen les dades d’un llibre: tı́tol (que serà identificador), data
			de publicació i conjunt de paraules clau. Si el llibre ja existeix en el sistema, es
			produeix un error; sinó, el llibre és donat d’alta en el sistema i és afegit a la cua de
			pendents de classificació segons la seva data de publicació (els llibres més recents
			seran classificats primer) */
		void alta_llibre();
				
		/* Pre: cert */ 
		/* Post: s’introdueix el tı́tol d’un llibre. Si el llibre no existeix, es produeix un
			error. En cas contrari, el llibre es dona de baixa del sistema completament, per tant,
			també es dona de baixa de la cua de pendents de classificació*/
		void baixa_llibre();
				
		/* Pre: cert */ 
		/* Post: si no hi ha cap llibre a la cua de pendents
			de classificació, es produeix un error; sinó, es classifica el primer llibre de la cua i
			s’elimina de la cua, però no es dona de baixa del sistema*/
		void classifica_llibre();

		/* Pre: cert */ 
		/* Post: si no hi ha cap llibre a la cua de pendents de
			classificació, es produeix un error. En cas contrari, es classifiquen tots els llibres de la cua de
			pendents de classificació alhora que s'eliminen, però no es donen de baixa del sistema*/
		void classifica();

		/* Pre: cert */ 
		/* Post: retorna true si 'titol' és igual al títol d'un dels llibres del sistema. De ser així, 'llibre' passarà a ser una còpia del llibre trobat amb el mateix títol.
			En altre cas, retorna false i 'llibre' és un llibre buit */
		bool assignarLlibreSegonsTitol(const string titol, LlibreE &llibre) const;

		/* Pre: cert */ 
		/* Post: assigna 't' a 'esquemaArees', p.i de la classe Classificació */
		void assignar_arbre(BinaryTree<string> t);
			
		//*********************************************************
		// Lectura i escriptura
		//*********************************************************
				
		/* Pre: cert */ 
		/* Post: per cada llibre que hi hagi en el sistema, s’escriu
			el seu tı́tol, data de publicació, paraules clau (en ordre alfabètic) i àrea temàtica
			en què ha estat classificat (si en té). Els llibres es mostren ordenats per data
			de publicació de més recent a més antic. En el cas que hi hagi dues dates coincidents,
			s’escriuen segons l’ordre en què s’hagin donat d’alta al sistema */
		void mostra_llibres();

		/* Pre: cert */ 
		/* Post: s’introdueix el nom d’una àrea temàtica. Si l’àrea temàtica no
			existeix, es produeix un error. En cas contrari, per cada llibre que hi hagi en el sistema
			pertanyent a l’àrea temàtica d’entrada, surt per el canal de sortida el seu tı́tol, data de publicació, 
			paraules clau (en ordre alfabètic) i àrea temàtica. Els llibres es mostren ordenats per
			data de publicació de més recent a més antic. En el cas que hi hagi dues dates
			coincidents, s’escriuen segons l’ordre en què s’hagin donat d’alta al sistema */
		void mostra_llibres_area();

		/* Pre: cert */ 
		/* Post: s’escriuen les dades de tots els llibres que constin
			a la cua de pendents de classificació ordenats per data de publicació de més recent
			a més antic */
		void llista_pendents();	
};
#endif