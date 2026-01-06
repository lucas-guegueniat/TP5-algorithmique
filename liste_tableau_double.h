#pragma once

typedef struct {
	double	*contenu;
	int		*suivant;
	int		p_tete;
	int		p_libre;
} lstbl_dbl;

lstbl_dbl lstbl_dbl_nouveau(int m);

int lstbl_dbl_avancer(lstbl_dbl lst, int p, int i);
int lstbl_dbl_longueur(lstbl_dbl lst);

int lstbl_dbl_inserer_position(lstbl_dbl* lst, int pos, double val);
int lstbl_dbl_inserer_apres(lstbl_dbl* lst, int p, double val);

void lstbl_dbl_supprimer_position(lstbl_dbl* lst, int pos);
void lstbl_dbl_supprimer_apres(lstbl_dbl* lst, int p);

void lstbl_dbl_afficher(lstbl_dbl lst);
void lstbl_dbl_liberer(lstbl_dbl lst);