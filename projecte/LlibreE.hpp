#ifndef LLIBREE_HPP
#define LLIBREE_HPP
#include "Data.hpp"
#include "PriorityQueue.hpp"
#include <iostream>
#include <string>
#include <vector>
using namespace std;

#define nat unsigned int

class LlibreE {
	// Tipus de mòdul: dades
	// Descripció del tipus: Representa un llibre electrònic
	// que consta de títol, data de publicació, àrea temàtica
	// i paraules clau que descriuen el seu contingut.
	private:
		string titol;
		Data dataPub;
		string areaTematica;
		vector<string> paraulesClau;
  
	public:

		//*********************************************************
		// Constructors i assignació
		//*********************************************************
		
		/* Pre: cert */ 
		/* Post: crea un llibre amb el títol, data de publicació i 
			àrea buits, i sense paraules clau */
		LlibreE();
			
		/* Pre: cert */ 
		/* Post: crea un llibre amb el títol, data de publicació, 
			àrea i paraules clau del llibre 'le' */
		LlibreE(const LlibreE &le);
			
		/* Pre: cert */
		/* Post: el resultat és un llibre amb el títol, data de 
			publicació, àrea i paraules clau del llibre 'le' */	 
		LlibreE& operator=(const LlibreE &le);
		  
		//*********************************************************
		// Destructor
		//*********************************************************
		
		/* Destructor per defecte */ 
		~LlibreE();
	  
	    //*********************************************************
		// Modificadors
		//*********************************************************
		
		/* Pre: cert */ 
		/* Post: assigna 'area' a l'àrea temàtica p.i */
		void assignaAreaTematica(string area);
	  
	    //*********************************************************
		// Consultors
		//*********************************************************

		/* Pre: cert */ 
		/* Post: el resultat és el títol del llibre p.i. */
		string consultar_titol() const;
		
		/* Pre: cert */ 
		/* Post: el resultat és la data de publicació del llibre p.i. */
		Data consultar_dataPub() const;
		
		/* Pre: cert */ 
		/* Post: el resultat és l'àrea temàtica del llibre p.i. */
		string consultar_area() const;
			
		/* Pre: cert */ 
		/* Post: el resultat és el vector paraules clau p.i. */
		vector<string> consultar_paraules_clau() const;
		
		/* Pre: cert */
		/* Post: retorna un booleà que indica si la data de publicació del 
			llibre p.i. és posterior o anterior a la del llibre 'le'. 
			En cas de ser la mateixa data, indica si el títol p.i és menor alfabèticament al títol del llibre 'le'*/
		bool compare(const LlibreE &le) const;
			
		/*Pre: cert */
		/* Post: retorna un booleà que indica si el títol del 
			llibre p.i. és igual al del llibre 'll' (true) o no ho és (false) */
		bool operator==(const LlibreE &ll) const;
		
		
		//*********************************************************
		// Lectura i escriptura
		//*********************************************************

		/* Pre: estan preparats al canal estàndard d'entrada un string títol, un objecte Data, un string d'àrea temàtica i un vector d'strings de paraules clau */
		/* Post: El llibre 'll' passa a tenir les dades del canal d'entrada respectivament */	
		friend istream& operator>>(istream &is, LlibreE &ll); 
			
		/* Pre: cert */
		/* Post: s'han escrit els atributs titol, Data, àrea temàtica i les paraules clau de 'll' al canal estàndard de sortida */
		friend ostream& operator<<(ostream &os, const LlibreE &ll); 
};
#endif