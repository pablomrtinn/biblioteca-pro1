#include "LlibreE.hpp"

		// Tipus de mòdul: dades
		// Descripció del tipus: Representa un llibre electrònic
		// que consta de títol, data de publicació, àrea temàtica
		// i paraules clau que descriuen el seu contingut.

		//*********************************************************
		// Constructors i assignació
		//*********************************************************
		
		/* Pre: cert */ 
		/* Post: crea un llibre amb el títol, data de publicació i 
		   àrea buits, i sense paraules clau */
		LlibreE::LlibreE() {
		}
		
		/* Pre: cert */ 
		/* Post: crea un llibre amb el títol, data de publicació, 
		   àrea i paraules clau del llibre 'le' */
		LlibreE::LlibreE(const LlibreE &le){
			titol = le.titol;
			dataPub = le.dataPub;
			areaTematica = le.areaTematica;
			paraulesClau = le.paraulesClau;
		}
		  
		/* Pre: cert */
		/* Post: el resultat és un llibre amb el títol, data de 
		   publicació, àrea i paraules clau del llibre 'le' */	 
		LlibreE& LlibreE::operator=(const LlibreE &le){
			titol = le.titol;
    		dataPub = le.dataPub;
			areaTematica = le.areaTematica;
   			paraulesClau = le.paraulesClau;
			return *this;
		}
		  
		//*********************************************************
		// Destructor
		//*********************************************************
		
		/* Destructor per defecte */ 
		LlibreE::~LlibreE() {
			
		}
	  
		//*********************************************************
		// Modificadors
		//*********************************************************

		/* Pre: cert */ 
		/* Post: assigna 'area' a l'àrea temàtica p.i */
	 	void LlibreE::assignaAreaTematica(string area){
			areaTematica = area;
		}
	
		//*********************************************************
		// Consultors
		//*********************************************************
		
		/* Pre: cert */ 
		/* Post: el resultat és el títol del llibre p.i. */
		string LlibreE::consultar_titol() const{
			return titol;
		}
	  
		/* Pre: cert */ 
		/* Post: el resultat és la data de publicació del llibre p.i. */
		Data LlibreE::consultar_dataPub() const{
			return dataPub;
		}
	  
		/* Pre: cert */ 
		/* Post: el resultat és l'àrea temàtica del llibre p.i. */
		string LlibreE::consultar_area() const{
			return areaTematica;
		}

		/* Pre: cert */ 
		/* Post: el resultat és el vector paraules clau p.i. */
		vector<string> LlibreE::consultar_paraules_clau() const{
			return paraulesClau;
		}

	   	/* Pre: cert */
		/* Post: retorna un booleà que indica si la data de publicació del 
			llibre p.i. és posterior o anterior a la del llibre 'le'. 
			En cas de ser la mateixa data, indica si el títol p.i és menor alfabèticament al títol del llibre 'le'*/
	    bool LlibreE::compare(const LlibreE &le) const{
			bool res = false;
			if (dataPub > le.dataPub) res = true;
			else if (dataPub == le.dataPub) res = titol < le.titol; 
			return res;
		}

		/*Pre: cert */
		/* Post: retorna un booleà que indica si el títol del 
			llibre p.i. és igual al del llibre 'll' (true) o no ho és (false) */
		bool LlibreE::operator==(const LlibreE &ll) const{
			return titol == ll.titol;
		}
		
		//*********************************************************
		// Lectura i escriptura
		//*********************************************************

		/* Pre: estan preparats al canal estàndard d'entrada un string títol, un objecte Data, un string d'àrea temàtica i un vector d'strings de paraules clau */
		/* Post: El llibre 'll' passa a tenir les dades del canal d'entrada respectivament */			
		istream& operator>>(istream &is, LlibreE &ll){
			is >> ll.titol >> ll.dataPub;
			string paraulaClau;
			is >> paraulaClau;
			while(paraulaClau != "."){
				/* Inv: se li assigna al llibre 'll' les seves paraules clau */
				ll.paraulesClau.push_back(paraulaClau);
				is >> paraulaClau;
			}

			unsigned int mida = ll.paraulesClau.size();
        	for(unsigned int i = 1; i < mida; ++i) {
            	// Inv: v[0..i-1] està ordenat de manera creixent.
            	string x = ll.paraulesClau[i];
           	 	int j = i;
            	while (j > 0 and ll.paraulesClau[j-1] > x) {
					// Inv: v[0..j-1] i v[j+1..i] està ordenat de manera creixent.
					ll.paraulesClau[j] = ll.paraulesClau[j-1];
					--j;
            	}
            	ll.paraulesClau[j] = x;
        	}
			return is;
		} 
		
		/* Pre: cert */
		/* Post: s'han escrit els atributs titol, Data, àrea temàtica i les paraules clau de 'll' al canal estàndard de sortida */
		ostream& operator<<(ostream &os, const LlibreE &ll){
			os << "  títol: " << ll.titol << endl;
			os << "  data publicació: " << ll.dataPub;
			os << "  paraules clau:";
			for(int i = 0; i < ll.paraulesClau.size(); ++i){
				/* Inv: mostra per pantalla el vector de paraules clau del llibre 'll' */
				cout << ' ' << ll.paraulesClau[i];
			}
			cout << endl;
			os << "  àrea temàtica: " << ll.areaTematica << endl;
			os << "  --------------------";
			return os;
		} 



