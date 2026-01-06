#pragma once

#include <stdlib.h>
#include <stdio.h>

typedef struct _maillon_dbl {
	double val;
	struct _maillon_dbl* suiv;
} maillon_dbl, *liste_dbl;


maillon_dbl* nouveau_maillon_dbl(double val);
maillon_dbl* liste_dbl_inserer_apres(maillon_dbl* m, double val);

maillon_dbl* liste_dbl_avancer(maillon_dbl* p, int i);
int liste_dbl_longueur(liste_dbl lst);

maillon_dbl* liste_dbl_inserer_position(liste_dbl* lst, int i, double val);
maillon_dbl* liste_dbl_inserer_fin(liste_dbl* lst, double val);

void liste_dbl_supprimer_position(liste_dbl* lst, int i);
void liste_dbl_supprimer_apres(maillon_dbl* m);

void liste_dbl_afficher(liste_dbl lst);
void liste_dbl_liberer(liste_dbl lst);

// Tri fusion

liste_dbl fusionner_1(liste_dbl l1, int n, liste_dbl l2, int m);
int tri_fusion_1(liste_dbl* lst, int n);

void liste_dbl_separer(liste_dbl lst, liste_dbl* l1, liste_dbl* l2);
liste_dbl fusionner_2(liste_dbl l1, liste_dbl l2);
int tri_fusion_2(liste_dbl* lst);
int tri_rapide(liste_dbl* lst);