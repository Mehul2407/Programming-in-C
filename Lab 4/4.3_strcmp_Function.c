#include <stdio.h>
#include <string.h>

int main() {
	char str1[100];  // First string
	char str2[100];  // Second string
int result,i;
fgets(str1,sizeof(str1), stdin);
fgets(str2,sizeof(str2), stdin);
for (i=0;str1[i] != '\0';i++) {
	if (str1[i] == '\n')
		str1[i] = '\0';
}
for (i=0;str2[i] != '\0';i++) {
	if (str2[i] == '\n')
		str2[i] = '\0';
}
result = strcmp(str1,str2);
	if (result == 0) {
		printf("equal\n");
	} else if (result < 0) {
		printf("str1 is less than str2\n");
	} else {
		printf("str1 is greater than str2\n");
	}
	
	return 0;
}
