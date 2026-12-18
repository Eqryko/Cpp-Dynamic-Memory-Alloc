#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

#define NR 10
#define NC 5

int main(int argc, char** argv) {
	int **m;
	int i,j;
	
	srand(time(0));
	
	m = new int*[NR];
	for(i=0; i<NR;i++) *(m+i)=new int[NC];
	
	for(i=0;i<NR;i++){
		for(j=0;j<NC;j++){
			m[i][j] = rand() % (11);
			cout<<m[i][j]<<"\t";
		}
		cout<<"\n";
	}
	
	for(i=0;i<NR;i++) delete[] m[i];
	delete[] m;
	
	return 0;
}
