/*gabriele caselli
3EINF
30/11/2026
Chiedere all'utente di inserire in un array 10 valori interi. Partendo da questo array, riempire altri array nel modo seguente:
Un array con la potenza di 3 di ogni valore dell'array di partenza
Un array con la radice quadrata di ogni valore dell'array di partenza arrotondato per difetto
*/

#include <iostream>
#include <cmath>
using namespace std;

int main(){

const int a=10;

int interi[a];
double potenza[a];
double radice[a];

for(int i=0;i<a;i++){

    cout<<"inserisci valori interi:\n";
    cin>>interi[i];

}

for(int i=0;i<a;i++){

    potenza[i]=interi[i];

}

for(int i=0;i<a;i++){

    pow(potenza[i], 3);

}



for(int i=0;i<a;i++){

    radice[i]=interi[i];

}

for(int i=0;i<a;i++){

   sqrt(potenza[i]);

}

for(int i=0;i<a;i++){

    floor(potenza[i]);

}

for(int i=0;i<a;i++){

    cout<<"ecco i tuoi risultati:\n"<<radice[i]<<endl<<potenza[i]<<endl;

}

}
