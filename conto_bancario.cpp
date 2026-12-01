/*
3EINF 
01/12/2026
Scrivi un programma che simuli la gestione di un conto corrente bancario. Il programma deve partire con un saldo iniziale di 1000€. L'utente può eseguire diverse operazioni attraverso un menu numerico. Il programma deve continuare a chiedere l'operazione desiderata finché l'utente non sceglie di uscire.

Requisiti del programma:

Mostrare un menu con le seguenti opzioni:
1 - Visualizza saldo
2 - Deposita denaro
3 - Preleva denaro
4 - Esci dal programma
*/
#include <iostream>
using namespace std;

int main(){
	//dichiaro le variabili
	int scelta;
	double saldo=1000;
	double d_denaro=0;
	double p_denaro=0;
	
	do{
		//inizializzo la varile necessaria per fare lo switch
		cout<<"quale operazione vuole fare (inserisca il numero antecedente alla operazione voluta) 1.visualizza saldo 2.deposita denaro 3.preleva denaro 4.esci dal programma:\n";
		cin>>scelta;
		
		//creo lo switch per fare le condizioni ed eseguire le richieste utente
			switch (scelta) {
        case 1:
            cout <<saldo<<endl;
            break;

        case 2:
            cout << "inserisci il numero del denaro da depositare:\n"<<endl;
            cin>>d_denaro;
            saldo=saldo+d_denaro;
            break;

        case 3:
            cout<<"inserisci il numero del denaro da prelevare:\n"<<endl;
            cin>>p_denaro;
            saldo=saldo-p_denaro;
            break;
            
        default:
            cout <<"Scelta non valida!"<<endl;
            break;
        }

		//condizione di permanenza
}while(scelta != 4);

return 0;
}

