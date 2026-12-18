#include <iostream>
#include <string>

using namespace std;

#define N 10

typedef struct Tdato{
	int dato;
	string c;
}Tdato;

int main(int argc, char** argv) {
	Tdato v1[N];
	Tdato* v2 = NULL;
	v2 = new Tdato[N];
	int i;
	
	for(i=0;i<N;i++){
		v1[i].dato = 0;
		v1[i].c = "abcd";
		v2[i].dato = 1;
		v2[i].c = "efgh";
	}
	
	cout<<"v1\n";
	for(i=0;i<N;i++){
		cout<<"["<<v1[i].dato<<"]"<<v1[i].c<<"\n";
	}
	cout<<"\n\nv2\n";
	for(i=0;i<N;i++){
		cout<<"["<<v2[i].dato<<"]"<<v2[i].c<<"\n";
	}
	
	
	delete[] v2;
	
	return 0;
}
