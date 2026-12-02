/*********************************************************************
 * @file  Application.cpp
 * @author Strom Camilla Saethre Ingrid
 * @brief Fichier source de l'application
 *********************************************************************/
#include "UselessBox.h"
#include "Capteur.h"
#include "Actionneur.h"
#include <iostream>
#include <cstdint>
#include <string>
using namespace std;


void init(void)
{
    
}

void run(void){
//if (bouton -> estDeclenchée){

  
//}

} 

//TestingTesting 123
int main (){

  Box bitch;

  cout << "bitch created" << endl;
  cout << bitch.getNbTentatives() << endl;
  bitch += 1;
  cout << "NbTentatives: " << bitch.getNbTentatives() << endl;
  
  CapteurBouton mutton("Ping Me lol", PIN_BOUTON);
  cout << mutton.getNom() << endl;
  
  Actionneur cool("Lys Opp Min Verden", PIN_LED);
  cout << cool.getNom() << endl;

  ReactionTest chill("I'm chill");
  cout << chill.getNom() << endl;
  chill.jouer();

  CapteurBouton bouton("Bouton test", PIN_BOUTON, true);
  cout << "estDeclenche() = " << bouton.estDeclenche() << endl;
  cout << "lire()         = " << bouton.lire() << endl;

  CapteurBouton boutonDirect("Bouton direct", PIN_BOUTON, false);
  cout << "estDeclenche() inverse=false = " << boutonDirect.estDeclenche() << endl;

  if (bouton.estDeclenche()) {
      bitch += 1;   // appelle Box::operator+=(1)
      cout << "Bouton presse ! Tentatives : " << bitch.getNbTentatives() << endl;
  } else {
      cout << "Bouton pas presse." << endl;
  }

  ServoLid Liddy("liddy", 5);

  Liddy.initServo();
  
  cout << "ouvrirBoxVite() = " << Liddy.ouvrirBoxVite() << endl;
  cout << "ouvrirBox  moitite lanetement()= " << Liddy.ouvrirBoxAMoitieLent() << endl;
  return 0;
}
