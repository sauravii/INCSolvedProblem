#include <stdio.h>
#include <math.h>

int main(){
	double avg;
	scanf("%lf", &avg);
	
	int bottom, top;
	scanf("%d %d", &bottom, &top);
	
	if(avg<bottom || avg>top){
		printf("-1\n");
	}
	
	else{
		int ctr = 0;
		double temp = avg;
		while(fabs(temp-round(temp)) > pow(10,-9) && ctr < 6){
			temp *=10;
			ctr++;
		}
		
		long long pembilang, penyebut;
		pembilang = temp;
		penyebut = pow(10,ctr);
		
		long long cpyPembilang, cpyPenyebut;
		cpyPembilang = pembilang;
		cpyPenyebut = penyebut;
		
		while(cpyPenyebut !=0){
			long long t= cpyPembilang %cpyPenyebut;
			cpyPembilang = cpyPenyebut;
			cpyPenyebut = t;
		}
		int pembagi = cpyPembilang;
		pembilang /=pembagi;
		penyebut /= pembagi;
		

		int arr[penyebut];
		int i;
		for(i=0; i<penyebut; i++){
			arr[i] = bottom;
		}
		int total = pembilang;
		int sisa = total - (penyebut*bottom);
		for(i=0; i<penyebut && sisa >0; i++){
			int in = top - bottom;
			if(in > sisa){
				in = sisa;
			}
			arr[i] += in;
			sisa -=in;
		}	
		
		printf("%lld\n", penyebut);
		for(i=0; i<penyebut; i++){
			printf("%d ", arr[i]);
		}
		printf("\n");
	}
	
	
	return 0;
}