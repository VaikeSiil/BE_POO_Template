#ifndef CAPTEUR_H_
#define CAPTEUR_H_

#include "UselessBox.h"

static const int LOW  = 0;
static const int HIGH = 1;


//int getSignal() const { return digitalRead(m_pin); }
//if (bouton.getSignal() == HIGH) {//slås på eller av}
//kommer ann på hvordan vi vil bruke det?
class CapteurBouton : public Capteur {
    public:
        //constructeur
        CapteurBouton(const string& nom, uint8_t pin, bool inverse = true) : Capteur(nom, pin), inverse(inverse) {
            //pinMode(pin, inverse ? INPUT_PULLUP : INPUT);
        };
    
        //fonctions
        bool estDeclenche() override{
            int etat = 0;//digitalRead(pin);
            return inverse ? (etat == LOW) : (etat == HIGH);
        }
        float lire () override{
            return estDeclenche() ? 1.0f : 0.0f;
        }
        //destructeur
        virtual ~CapteurBouton() =default;
    private:
        int inverse;
};


//ikke sånn den funker? :/
class CapteurDistance : public Capteur {
    public:
        //constructeur
        CapteurDistance(const string& nom, uint8_t pin) : Capteur(nom, pin), signal(0) {};
    
        //fonctions
        float getDistance() const{
            return signal;
        }
        //destructeur
        virtual ~CapteurDistance() =default;
    private:
        int signal;
};


#endif