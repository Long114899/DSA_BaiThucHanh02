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
void Swap(SV &a, SV &b) {
	SV tg = a;
	a = b;
	b = tg;
}
void SelectionSort(SV a[], int n) {
	int vt;
	for (int i = 0; i < n - 1; i++) {
		vt = i;
		for (int j = i + 1; j < n; j++) {
			if (strcmp(a[j].ten, a[vt].ten) > 0 || (strcmp(a[j].ten, a[vt].ten) == 0 && a[j].ma < a[vt].ma)) {
				vt = j;
			}
		}
		if (vt != i) {
			Swap(a[vt], a[i]);
		}
	}
}
int main() {
	int n;
	scanf("%d", &n);
	SV a[100];
	nhap(a, n);
	SelectionSort(a, n);
	in(a, n);
}
