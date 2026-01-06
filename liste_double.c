#include "liste_double.h"

maillon_dbl* nouveau_maillon_dbl(double val) {
	maillon_dbl* nv = malloc(sizeof(maillon_dbl));
	if (nv == NULL) return NULL;
	nv->val = val;
	nv->suiv = NULL;
	return nv;
}

maillon_dbl* liste_dbl_inserer_apres(maillon_dbl* m, double val) {
	maillon_dbl* nv = nouveau_maillon_dbl(val);
	if (nv == NULL) return NULL;
	nv->suiv = m->suiv;
	m->suiv = nv;
	return nv;
}



maillon_dbl* liste_dbl_avancer(maillon_dbl* p, int i) {
	// A ecrire
}

int liste_dbl_longueur(liste_dbl lst) {
	// A ecrire
	return 0;
}




maillon_dbl* liste_dbl_inserer_position(liste_dbl* lst, int i, double val) {
	// A ecrire
}

void liste_dbl_supprimer_apres(maillon_dbl* m) {
	// A ecrire
}

void liste_dbl_supprimer_position(liste_dbl* lst, int i) {
	// A ecrire
}



void liste_dbl_afficher(liste_dbl lst) {
	// A ecrire
}


void liste_dbl_liberer(liste_dbl lst) {
	// A ecrire
}





/*************
* TRI FUSION *
*************/

liste_dbl fusionner_1(liste_dbl l1, int n, liste_dbl l2, int m) {
	// A ecrire
	return l1;
}

int tri_fusion_1(liste_dbl* lst, int n) {
	// A ecrire
	return -1;
}



void liste_dbl_separer(liste_dbl lst, liste_dbl* l1, liste_dbl* l2) {
	// A ecrire
}

liste_dbl fusionner_2(liste_dbl l1, liste_dbl l2) {
	// A ecrire
	return l1;
}

int tri_fusion_2(liste_dbl* lst) {
	// A ecrire
	return -1;
}




int tri_rapide(liste_dbl* lst) {
	// A ecrire
	return -1;
}