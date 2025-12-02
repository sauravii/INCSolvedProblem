#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Peserta{
	char name[11];
	int Ai, Bi, Ci, Di;
	int totalNilai;
	int totalPenalty;
};

int main() {
	int testCase;
	scanf("%d", &testCase);
	
	struct Peserta peserta[101];
	
	for(int i = 0; i < testCase; i++) {
		scanf("%s %d %d %d %d",
			peserta[i].name,
			&peserta[i].Ai,
			&peserta[i].Bi,
			&peserta[i].Ci,
			&peserta[i].Di
		);
		
		peserta[i].totalNilai = peserta[i].Ai + peserta[i].Ci;
		peserta[i].totalPenalty = peserta[i].Bi + peserta[i].Di;
	}
	
	for(int i = 0; i < testCase - 1; i++) {
		for(int j = 0; j < testCase - 1 - i; j++) {
			int swap = 0;
			
			if(peserta[j].totalNilai < peserta[j+1].totalNilai) {
				swap = 1;
			} else if (peserta[j].totalNilai == peserta[j+1].totalNilai) {
				if(peserta[j].totalPenalty > peserta[j+1].totalPenalty) {
					swap = 1;
				} else if(peserta[j].totalPenalty == peserta[j+1].totalPenalty) {
					if(strcmp(peserta[j].name, peserta[j+1].name) > 0) {
						swap = 1;
					}
				}
			}
			
			if(swap) {
				struct Peserta temp = peserta[j];
				peserta[j] = peserta[j+1];
				peserta[j+1] = temp; 
			}
		}
	}
	
	for (int i = 0; i < testCase; i++) {
        printf("%s\n", peserta[i].name);
    }
	
	return 0;
}
