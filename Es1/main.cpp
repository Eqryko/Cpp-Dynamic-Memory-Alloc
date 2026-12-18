#include <iostream>
#include <ctime> //per il srand(time(0))
#include <cstdlib> //per il rand(
// #include <stdlib.h> //per il rand(
using namespace std;

#define N 10

// PROTOTIPI
int casuale(int min, int max);
void stampa(const int v[],int dim);

// MAIN
int main(int argc, char** argv) {
	int v1[N]; // memoria stack
	int* v2 = NULL; // memoria heap
	v2 = new int[N];
	int i;
	
	srand(time(0));
	
	for(i=0;i<N;i++){
		v1[i] = casuale(1,9);
		v2[i] = casuale(1,9);
	}
	
	cout<<"v1"<<endl;
	stampa(v1,N);
	cout<<"\n\nv2"<<endl;
	stampa(v2,N);
	return 0;
}

// FUNZIONI
int casuale(int min, int max){
	return rand() % (max-min+1)+min;
}

void stampa(const int v[],int dim){
	int i;
	for(i=0;i<dim;i++) cout<<v[i]<<" ";
}
