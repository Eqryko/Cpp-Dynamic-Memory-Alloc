#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

#define N 10

// STRUCT
typedef struct Tdato{
	int k;
	char c;
}Tdato;

typedef struct Tnodo{
	int n;
	Tdato *p;
}Tnodo;


int main(int argc, char** argv) {
	Tnodo v[N];
	int i,j;
	
	srand(time(0));
	
	for(i=0;i<N;i++){
		v[i].n = rand() % (8-2+1)+2;
		v[i].p = new Tdato[v[i].n];
		cout<<v[i].n<<"\n";
		for(j=0;j<v[i].n;j++){
			v[i].p[j].k = rand() % (99-0+1)+0;
			v[i].p[j].c = rand() % ('z'-'a'+1)+'a';
			cout<<"\t"<<v[i].p[j].k<<"\t"<<v[i].p[j].c<<endl;
		}
	}
	
	for(i=0;i<N;i++) delete[] v[i].p;
	
	return 0;
}
