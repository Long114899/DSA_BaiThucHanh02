#include <stdio.h>
#include <stdlib.h>
#include <string.h> 
typedef struct{
	char ten[30];
	int ma;
	float d1, d2, d3;
}SV;
typedef struct tagNode{
	SV infor;
	struct tagNode *link;
}Node;
typedef struct{
	Node *pHead;
	Node *pTail;
	int spt;
}LList;
void Nhap(SV *x) {
	scanf("%d", &(x->ma));
	if ((x->ma) > 0) {
		scanf("%s", (x->ten)); 
		scanf("%f", &(x->d1));
		scanf("%f", &(x->d2));
		scanf("%f", &(x->d3));
	}
}
float dtb(SV x) {
	return (x.d1 + x.d2 + x.d3) / 3.0;
}

void In(SV x) {
	printf("Ho va ten: %s, Ma sinh vien: %d, Diem mon 1: %.2f, Diem mon 2: %.2f, Diem mon 3: %.2f, Diem trung binh: %.2f\n", x.ten, x.ma, x.d1, x.d2, x.d3, dtb(x));
}
void SelectionSort(LList L) {
	Node *vt;
	for (Node *i = L.pHead; i->link != NULL; i=i->link) {
		vt = i;
		for (Node *j = i->link; j != NULL; j = j->link) {
			if (strcmp(j->infor.ten, vt->infor.ten) > 0 || (strcmp(j->infor.ten, vt->infor.ten) == 0 && j->infor.ma < vt->infor.ma)) {
				vt = j;
			}
		}
		if (vt != i) {
			SV tg = vt->infor;
			vt->infor = i->infor;
			i->infor = tg;
		}
	}
}
int main(){
	LList L;
	SV x;
	Node *q;
	Nhap(&x);
	SelectionSort(L);
	In(x);
}
