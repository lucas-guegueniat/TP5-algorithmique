#include "tableau_double.h"

tbl_dbl tbl_dbl_nouveau(int m) {
	tbl_dbl tbl = {NULL, 0, 0};
	// A ecrire
	if(m>0)
	{
		tbl_dbl_redim(&tbl,m);
	}
	return tbl;
}

void tbl_dbl_redim(tbl_dbl * tbl, int m) {
	// A ecrire
	double* nouveau_t = (double*)malloc(m*sizeof(double));
	if(!nouveau_t) return;
	if(tbl->t != NULL) {
		for(int i=0; i<tbl->n; i++){
			nouveau_t[i] = tbl->t[i];
		}
		free(tbl->t);
	}
	tbl->t = nouveau_t;
	tbl->m = m;
}

void tbl_dbl_inserer(tbl_dbl * tbl, int pos, double el) {
	// A ecrire
	if(tbl->n == tbl->m)
		tbl_dbl_redim(tbl,1+2*tbl->m);
	for(int i = pos; i<tbl->n;i++) {
		int z=tbl->t[i];
		tbl->t[i] =el;
		el = z;
	}
	tbl->t[tbl->n] = el;
	(tbl->n)++;
}

double tbl_dbl_supprimer(tbl_dbl * tbl, int pos) {
	// A ecrire
	if (pos < 0 || pos >= tbl->n) return 0; // Position invalide

    // Décalage des éléments après la position (pos)
    for (int j = pos; j < tbl->n - 1; j++) {
        tbl->t[j] = tbl->t[j + 1];
    }

    // Décrémentation de la taille logique
    tbl->n--;
	return 0;
}

void tbl_dbl_liberer(tbl_dbl* tbl) {
	free(tbl->t);
	tbl->t = NULL;
	tbl->n = tbl->m = 0;
}