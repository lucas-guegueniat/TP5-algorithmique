#pragma once

#include <stdlib.h>
#include <stdio.h>

typedef struct _maillon2_double {
	double val;
	struct _maillon2_double* prec;
	struct _maillon2_double* suiv;
} maillon2_double, *liste2_double;


maillon2_double* nouveau_maillon2(double val);

maillon2_double* avancer_liste2(maillon2_double* p, int i);
int longueur_liste2(liste2_double lst);

maillon2_double* inserer_apres_liste2(liste2_double* lst, maillon2_double* m, double val);
maillon2_double* inserer_position_liste2(liste2_double* lst, int i, double val);
maillon2_double* inserer_fin_liste2(liste2_double* lst, double val);

void supprimer_position_liste2(liste2_double* lst, int i);
void supprimer_apres_liste2(liste2_double*lst, maillon2_double* m);

void afficher_liste2(liste2_double lst);
void liberer_liste2(liste2_double lst);
