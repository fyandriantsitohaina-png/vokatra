/*
 vokatra
 	-id
	-nom
	-poids
 fokontany
	-nom
	-code
 olona
	-nom
	-age
	-sexe
	-vokatra vok []
	-fokontany fkt
affichena ao anaty fichier ny info*/

#include <stdio.h>
#include <stdlib.h>

typedef struct
{
	int id;
	char nom[30];
	float poids;
} vokatra;

typedef struct 
{
	char nom[30];
	char code[10];
} fokontany;

typedef struct
{
	char nom[30];
	int age;
	char sexe[10];
	fokontany fkt;
	vokatra vok [10];
} olona;

FILE *chargement()
{
	FILE *F;
	F=fopen("sortie.txt","w");
	if(F==NULL)
	{	
		printf("erreur d'ouverture.");
		exit (1);
	}
	return (F);
}

void entrer_afficher(olona o[],fokontany fkt[],vokatra vok[],int nb_personne,int nb_vokatra)
{
	int i;
	for(i=0;i<nb_personne;i++)
	{	
		printf("entrez votre nom:");
		scanf(" %[^\n]",o[i].nom);
		printf("entrez votre age:");
		scanf("%d",&o[i].age);
		printf("entrez votre sexe:");
		scanf("%s",o[i].sexe);	
		printf("entrez le nom de votre fokontany:");
		scanf(" %[^\n]",o[i].fkt.nom);
		printf("entrez le code de votre fokontany:");
		scanf(" %[^\n]",o[i].fkt.code);
	}	
	
	for(i=0;i<nb_vokatra;i++)
	{
		printf("entrer le nom votre vokatra %d:",i+1);
		scanf("%s",vok[i].nom);
		printf("entrer le poids de votre vokatra %d:",i+1);
                scanf("%f",&vok[i].poids);
	}
}

void ecrire_fichier(olona o[],fokontany fkt[],vokatra vok[],int nb_personne,int nb_vokatra)
{
	FILE *F;
	int i;
	F=fopen("sortie.txt","a+");
	for(i=0;i<nb_personne;i++)
	{	
		fprintf(F,"Nom:%s\nAge:%d\nSexe:%s\nNom du fokontany:%s\nCode du fokontany:%s\n",o[i].nom,o[i].age,o[i].sexe,o[i].fkt.nom,o[i].fkt.code);
	}
	for(i=0;i<nb_vokatra;i++)
	{
		fprintf(F,"Nom de votre vokatra %d:%s\nPoids de votre vokatra %d:%f\n",i+1,vok[i].nom,i+1,vok[i].poids); 
	}
	fclose(F);
}

int main()
{
	int nb_personne;
	int nb_vokatra;
	printf("entrez le nombre de personne que vous voulez entrer:");
	scanf("%d",&nb_personne);
	printf("entrez le nombre de vokatra de la personne:");
        scanf("%d",&nb_vokatra);
	olona o[nb_personne];
	fokontany fkt[1];
	vokatra vok[nb_vokatra];
	FILE *F;
	F=chargement();
	entrer_afficher(o,fkt,vok,nb_personne,nb_vokatra);
	ecrire_fichier(o,fkt,vok,nb_personne,nb_vokatra);
	return 0;
}	

		

		



		









