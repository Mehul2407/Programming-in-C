#include <stdio.h>

void main() {
	int a[100], n, i;
	int pos = 0, neg = 0;

	scanf("%d", &n);

	for (i = 0; i < n; i++) {
		scanf("%d", &a[i]);
	}

	for (i = 0; i < n; i++) {
		if (a[i] > 0) {
			pos = pos + a[i];
		}
		else if (a[i] < 0) {
			neg = neg + a[i];
		}
	}

	printf("%d\n", pos);
	printf("%d\n", neg);
}
