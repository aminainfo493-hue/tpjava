#include <iostream>
#include<stdio.h>
#include<stdlib.h>
#include "list.h"
Liste* creerListe() {
    Liste* liste = (Liste*)malloc(sizeof(Liste));
    liste->haed = NULL;
    liste->prev= NULL;
    return liste;
}

void ajouterEnTete(Liste* liste, int e) {
    Cellule* nouvelleCellule = (Cellule*)malloc(sizeof(Cellule));
    nouvelleCellule->valeur = e;
    nouvelleCellule->precedent = NULL;
    nouvelleCellule->suivant = liste->haed;

    if (liste->haed != NULL) {
        liste->haed->precedent= nouvelleCellule;
    } else {
        liste->prev = nouvelleCellule; 
    }

    liste->haed = nouvelleCellule;
}


void ajouterEnQueue(Liste* liste, int e) {
    Cellule* nouvelleCellule = (Cellule*)malloc(sizeof(Cellule));
    nouvelleCellule->valeur = e;
    nouvelleCellule->suivant = NULL;
    nouvelleCellule->precedent = liste->prev;

    if (liste->prev != NULL) {
        liste->prev->suivant = nouvelleCellule;
    } else {
        liste->prev = nouvelleCellule;
        
        
    }

    liste->prev = nouvelleCellule;
}


void afficherListeDepuisDebut(Liste* liste) {
    Cellule* current = liste->haed;
    while (current != NULL) {
        printf("%d ", current->valeur);
        current = current->suivant;
    }
    printf("\n");
}


void afficherListeDepuisFin(Liste* liste) {
    Cellule* current = liste->prev;
    while (current != NULL) {
        printf("%d ", current->valeur);
        current = current->suivant;
    }
    printf("\n");
}

void libererListe(Liste* liste) {
    Cellule* current = liste->haed;
    while (current != NULL) {
        Cellule* temp = current;
        current = current->suivant;
        free(temp);
    }
    free(liste);
}


