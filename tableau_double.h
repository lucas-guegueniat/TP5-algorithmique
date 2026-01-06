#pragma once

#include <stdlib.h>
#include <stdio.h>

typedef struct {
	double* t;		// mémoire allouée pour le tableau
	int n;			// nombre d'éléments insérés
	int m;			// capacité : taille de la mémoire
} tbl_dbl;

tbl_dbl tbl_dbl_nouveau(int m);
void tbl_dbl_redim(tbl_dbl * tbl, int m);
void tbl_dbl_inserer(tbl_dbl * tbl, int pos, double el);
double tbl_dbl_supprimer(tbl_dbl * tbl, int pos);
void tbl_dbl_liberer(tbl_dbl* tbl);