#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

#define N 10

int casuale(int min, int max);

int main(int argc, char** argv) {
	char v1[N];
	char* v2 = NULL;
	v2 = new char[N];
	int i=0;
	
	srand(time(0));
	
	for(i=0;i<N;i++){
		v1[i] = (char) casuale('a','z');
		v2[i] = (char) casuale('a','z');
	}
	
	cout<<"v1\n";
	for(i=0;i<N;i++){
		cout<<v1[i]<<" ";
	}
	cout<<"\n\nv2\n";
	for(i=0;i<N;i++){
		cout<<v2[i]<<" ";
	}
	delete [] v2;
	return 0;
}

int casuale(int min, int max){
	return rand() % (max-min+1)+min;
}
