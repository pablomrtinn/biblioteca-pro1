	#include "Data.hpp"
	
		// Tipus de mòdul: dades
		// Descripció del tipus: Representa una data que consta 
		// de tres enters per emmagatzemar el dia, mes i any
		// d'una data.

		//*********************************************************
		// Constructors
		//*********************************************************

		/* Pre: cert */
		/* Post: crea una data buida */
		Data::Data() {
		}
			
		/* Pre: cert */
		/* Post: crea una data amb el dia, mes i any rebuts per paràmetre */	
		Data::Data(int dia, int mes, int any){ 
			this->dia = dia;
			this->mes = mes;
			this->any = any;
		}
				
		//*********************************************************
		// Destructor
		//*********************************************************
				
		/* Destructor per defecte */ 
		Data::~Data(){
		}
			
		//*********************************************************
		// Consultors
		//*********************************************************

		/* Pre: cert */
		/* Post: retorna el dia de la data paràmetre implícit */
		int Data::getDia() const{
			return dia;
		}

		/* Pre: cert */
		/* Post: retorna el mes de la data paràmetre implícit */
		int Data::getMes() const{
			return mes;
		}

		/* Pre: cert */
		/* Post: retorna l'any de la data paràmetre implícit */
		int Data::getAny() const{
			return any;
		}

		/* Pre: cert */
		/* Post: retorna un booleà que indica si la data paràmetre
			implícit és posterior a la data 'd' rebuda (true) o
			no ho és (false) */
		bool Data::operator>(const Data &d) const{
			bool posterior = false;
			if (any > d.any) posterior = true;
			else if (any==d.any) {
				if (mes > d.mes) posterior = true;
				else if (mes==d.mes) {
					if(dia > d.dia) posterior = true;
				} 
			}
			return posterior;
		}

		/* Pre: cert */
		/* Post: retorna un booleà que indica si la data paràmetre
			implícit és igual a la data 'd' rebuda (true) o
			no ho és (false) */
		bool Data::operator==(const Data &d) const{
			return dia == d.dia and mes == d.mes and any == d.any;
		}
		

		//*********************************************************
		// Lectura i escriptura
		//*********************************************************

		/* Pre: estan preparats al canal estàndard d'entrada tres enters */
		/* Post: la data 'd' passa a tenir els enters llegits del canal
			estàndard d'entrada com a dia, mes i any, respectivament */		
		istream& operator>>(istream &is, Data &d){
			char ignorar;
			is >> d.dia >> ignorar >> d.mes >> ignorar >> d.any;
			return is;
		} 
			
		/* Pre: cert */
		/* Post: s'han escrit els atributs dia, mes i any de la data 'd'
			al canal estàndard de sortida */
		ostream& operator<<(ostream &os, const Data &d){
			os << d.dia << '/' << d.mes << '/' << d.any << endl;
			return os;
		} 
