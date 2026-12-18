#include <stdio.h>
#include <string.h>
typedef struct {
	char ten[30];
	int ma;
	float d1, d2, d3;
}SV;
void nhap(SV a[], int n) {
	for (int i = 0; i < n; i++) {
		scanf("%s%d%f%f%f", a[i].ten, &a[i].ma, &a[i].d1, &a[i].d2, &a[i].d3);
	}
}
float dtb(SV a) {
	return (a.d1 + a.d2 + a.d3) / 3.0;
}
void in(SV a[], int n) {
	for (int i = 0; i < n; i++) {
		printf("%s %d %.2f %.2f %.2f %.2f\n", a[i].ten, a[i].ma, a[i].d1, a[i].d2, a[i].d3, dtb(a[i]));
	}
}
void InsertionSort(SV a[], int n) {
	int pos;
	for (int i = 0; i < n; i++) {
		SV x = a[i];
		pos = i;
		while (pos > 0 && strcmp(a[pos - 1].ten, x.ten) > 0 || (strcmp(a[pos - 1].ten, x.ten) == 0 && a[pos - 1].ma > x.ma)) {
			a[pos] = a[pos - 1];
			pos--;
		}
		a[pos] = x;
	}
}
int main() {
	int n;
	scanf("%d", &n);
	SV a[100];
	nhap(a, n);
	InsertionSort(a, n);
	in(a, n);
}
