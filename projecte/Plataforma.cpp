#include "Plataforma.hpp"

		//*********************************************************
		// Constructors i assignació
		//*********************************************************
		
		//* Pre: cert */ 
		/* Post: crea una plataforma amb pendents, classificats, llibres i classif */
		Plataforma::Plataforma(){
		}
		  
		//*********************************************************
		// Destructor
		//*********************************************************
		
		/* Destructor per defecte */ 
		Plataforma::~Plataforma(){
		}

		//*********************************************************
		// Consultors
		//*********************************************************

		/* Pre: cert */ 
		/* Post: retorna la cua pendents p.i */
        Queue<LlibreE> Plataforma::get_pendents() const{
			return pendents;
		}

		/* Pre: cert */ 
		/* Post:  retorna la cua classificats p.i */
        Queue<LlibreE> Plataforma::get_classificats() const{
			return classificats;
		}

		/* Pre: cert */ 
		/* Post: retorna la cua llibres p.i */
		Queue<LlibreE> Plataforma::get_llibres() const{
			return llibres;
		}

		/* Pre: cert */ 
		/* Post: retorna l'objecte classif p.i */
		Classificacio Plataforma::get_classif() const{
			return classif;
		}

        //*********************************************************
		// Modificadors
		//*********************************************************

		/* Pre: cert */ 
		/* Post: s’introdueixen les dades d’un llibre: tı́tol (que serà identificador), data
			de publicació i conjunt de paraules clau. Si el llibre ja existeix en el sistema, es
			produeix un error; sinó, el llibre és donat d’alta en el sistema i és afegit a la cua de
			pendents de classificació segons la seva data de publicació (els llibres més recents
			seran classificats primer) */
		void Plataforma::alta_llibre(){
			cout << endl;
			LlibreE ll;
			cin >> ll;
			cout << ll << endl;
			if(not llibres.existeix(ll)){
				pendents.push(ll);
				llibres.push(ll);
			}
			else cout << "  error" << endl;
		}
			
		/* Pre: cert */ 
		/* Post: s’introdueix el tı́tol d’un llibre. Si el llibre no existeix, es produeix un
			error. En cas contrari, el llibre es dona de baixa del sistema completament, per tant,
			també es dona de baixa de la cua de pendents de classificació */
		void Plataforma::baixa_llibre() {
			string titol;
			cin >> titol;
			cout << titol << endl;
			LlibreE llibre;
			if(assignarLlibreSegonsTitol(titol, llibre)){
				pendents.remove(llibre);
				llibres.remove(llibre);
				classificats.remove(llibre);
			}
			else cout << "  error" << endl;
		}
			
		/* Pre: cert */ 
		/* Post: si no hi ha cap llibre a la cua de pendents
			de classificació, es produeix un error; sinó, es classifica el primer llibre de la cua i
			s’elimina de la cua, però no es dona de baixa del sistema */
		void Plataforma::classifica_llibre(){
			cout << endl;
			if (not pendents.empty()) {
				LlibreE ll = pendents.front();
				pendents.pop();
				llibres.remove(ll);
				classif.Classificar_Llibre(ll);
				classificats.push(ll);
				llibres.push(ll);
				cout << ll << endl;
			}
			else cout << "  error" << endl;	
		}

		/* Pre: cert */ 
		/* Post: si no hi ha cap llibre a la cua de pendents de
			classificació, es produeix un error. En cas contrari, es classifiquen tots els llibres de la cua de
			pendents de classificació alhora que s'eliminen, però no es donen de baixa del sistema */
		void Plataforma::classifica(){
			cout << endl;
			if(pendents.empty()) cout << "  error" << endl;
			while (not pendents.empty()){
				/*Inv: s'esborra de pendents i s'afegeix en classificats el primer llibre de pendents assignant-li 
					l'àrea temàtica i així successivament fins a buidar la cua de pendents */
				LlibreE ll = pendents.front();
				pendents.pop();
				llibres.remove(ll);
				classif.Classificar_Llibre(ll);
				classificats.push(ll);
				llibres.push(ll);
				cout << ll << endl;
			}	
		}

		/* Pre: cert */ 
		/* Post: retorna true si 'titol' és igual al títol d'un dels llibres del sistema. De ser així, 'llibre' passarà a ser una còpia del llibre trobat amb el mateix títol.
			En altre cas, retorna false i 'llibre' és un llibre buit */
		bool Plataforma::assignarLlibreSegonsTitol(const string titol, LlibreE &llibre) const{ 
			Queue<LlibreE> aux = llibres;
			bool trobat = false;
			while (not aux.empty() and not trobat){
				/*Inv: busca el llibre coincident amb el títol 'títol' en la cua aux, còpia de la cua de llibres del sistema. Si el llibre no és el 
					primer de la cua s'esborra d'aquesta. El bucle acaba si troba un coincident o la còpia de la cua de llibres és buida */
				LlibreE primer = aux.front();
				if(titol == primer.consultar_titol()){
					llibre = primer;
					trobat = true;
				}
				else aux.pop();
			}
			return trobat;
		}

		/* Pre: cert */ 
		/* Post: assigna 't' a 'esquemaArees', p.i de la classe Classificació */
		void Plataforma::assignar_arbre(BinaryTree<string> t){
			classif.assignarArbre(t);
		}

		//*********************************************************
		// Lectura i escriptura
		//*********************************************************

		/* Pre: cert */ 
		/* Post: per cada llibre que hi hagi en el sistema, s’escriu
			el seu tı́tol, data de publicació, paraules clau (en ordre alfabètic) i àrea temàtica
			en què ha estat classificat (si en té). Els llibres es mostren ordenats per data
			de publicació de més recent a més antic. En el cas que hi hagi dues dates coincidents,
			s’escriuen segons l’ordre en què s’hagin donat d’alta al sistema */
		void Plataforma::mostra_llibres(){
			cout << endl;
			Queue<LlibreE> aux = llibres;
			while (not aux.empty()){
				//Inv: mostra per pantalla la cua total de llibres
				cout << aux.front() << endl;
				aux.pop();
			}
		}	

		/* Pre: cert */ 
		/* Post: s’introdueix el nom d’una àrea temàtica. Si l’àrea temàtica no
			existeix, es produeix un error. En cas contrari, per cada llibre que hi hagi en el sistema
			pertanyent a l’àrea temàtica d’entrada, surt per el canal de sortida el seu tı́tol, data de publicació, 
			paraules clau (en ordre alfabètic) i àrea temàtica. Els llibres es mostren ordenats per
			data de publicació de més recent a més antic. En el cas que hi hagi dues dates
			coincidents, s’escriuen segons l’ordre en què s’hagin donat d’alta al sistema */
		void Plataforma::mostra_llibres_area(){
			string areaLlibre;
			cin >> areaLlibre;
			cout << areaLlibre << endl;
			BinaryTree<string> t = classif.get_arbre();
			if(t.search(areaLlibre)){
				Queue<LlibreE> aux = classificats;
				int contador = 0;
				while (not aux.empty()){
					/*Inv: ensenya per el canal de sortida els llibres coincidents amb l' àrea seleccionada. 
						En cas de que hi hagi un llibre, suma 1 al contador. Aquest serveix per saber si existeix 
						algun llibre amb l' àrea. Altrament mostra l' error */
					if(aux.front().consultar_area() == areaLlibre){
						cout << aux.front() << endl;
						++contador;
					}
					aux.pop();
				}
				if(contador == 0) cout << "  No hi ha cap llibre de l'àrea " << areaLlibre << endl;
			}
			else{
				cout << "  error" << endl;
			}
		}

		/* Pre: cert */ 
		/* Post: s’escriuen les dades de tots els llibres que constin
			a la cua de pendents de classificació ordenats per data de publicació de més recent
			a més antic */
		void Plataforma::llista_pendents(){
			cout << endl;		
			Queue<LlibreE> aux = pendents;
			while (not aux.empty()){
				//Inv: mostra per el canal de sortida la cua pendents
				cout << aux.front() << endl;
				aux.pop();
			}
		}