# Tamagochi 

Réparation des rôles:

-Victor : Créature

-Meloe : Partie (inventaire, boutique, choix creature)

-Ambre : Affichage 

-Leo : Mini Jeu

But du jeu :

-> S'occuper d'une petite créature avec des mini jeux, en le nourrissant ...

Structure du jeu :

->


## Compte rendu de la réunion d'équipe : [19/12/2026]
 
### Principe général
 
- Une seule créature.
- Le jeu est organisé en plusieurs « univers » entre lesquels on change de fenêtre.

 
### Les univers
 
| Univers | Rôle |
|---------|------|
| **Maison** | Affiche toutes les stats : état actuel de la créature, humeur, énergie, faim |
| **Mini-jeu** | Pierre-papier-ciseaux, bataille navale ou autre jeu. Sert à gagner de l'argent et de l'humeur |
| **Cuisine** | Boutique d'aliments : stats de chaque aliment et son prix |
| **Chambre** | On appuie sur « dormir » : l'énergie remonte à fond en environ une minute |
 
### Les jauges
 
| Jauge | Diminue | Augmente |
|-------|---------|----------|
| 🍖 Faim | Avec le temps | En mangeant (cuisine) |
| 😊 Humeur | Avec le temps | Avec les mini-jeux |
| ⚡ Énergie | Pendant un mini-jeu | En dormant (chambre) |
| 💰 Argent | nourriture | Avec le temps (petit salaire : **0,5 par minute**) et en gagnant au mini-jeu |
 
### Évolution
 
Quand **toutes les stats sauf l'argent** sont au maximum, la créature **grandit**.
 
### Organisation du code
 
- Chacun définit le nom de ses propres fonctions.
- Exemple Fonctions prévues pour le mini-jeu (impact sur l'argent et l'humeur) :
  - `gain_argent`
  - `gain_humeur`
  - `perte_humeur`
