#include <stdio.h>
#include <string.h>

int main() {
	char inputString[200001];
	int banyakMuncul[26] = {0};
	
	scanf("%s", inputString);
	
	for(int i = 0; i < strlen(inputString); i++) {
		char next = inputString[i];
		banyakMuncul[next - 'a']++;
	}
	
	int oddCount = 0;
	for(int i = 0; i < 26; i++) {
		if(banyakMuncul[i] % 2 == 1) {
			oddCount++;
		}
	}
	
	int jmlPalindrome;
	if(oddCount == 0) {
		jmlPalindrome = 1;
	} else {
		jmlPalindrome = oddCount;
	}
	
	printf("%d\n", jmlPalindrome);
	
	char hasil[jmlPalindrome][200001];
	for(int i = 0; i < jmlPalindrome; i++) {
		hasil[i][0] = '\0';
	}
	
	int idx = 0;
	for(int i = 0; i < 26; i++) {
		if(banyakMuncul[i] % 2 == 1) {
			int length = strlen(hasil[idx]);
			hasil[idx][length] = i + 'a';
			hasil[idx][length + 1] = '\0';
			banyakMuncul[i]--;
			idx++;
		}
	}
	
	int sisip = 0;
	for(int i = 0; i < 26; i++) {
		while(banyakMuncul[i] >= 2) {
			char c = i + 'a';
			int length = strlen(hasil[sisip]);
			
			// shift
			for(int j = length; j > 0; j--) {
				hasil[sisip][j] = hasil[sisip][j-1];
			}
			
			hasil[sisip][0] = c;
			hasil[sisip][length+1] = c;
			hasil[sisip][length + 2] = '\0';
			
			banyakMuncul[i] -= 2;
			sisip = (sisip + 1) % jmlPalindrome;
		}
	}
	
	for(int i = 0; i < jmlPalindrome; i++) {
		printf("%s\n", hasil[i]);
	}
	
	return 0;
}
