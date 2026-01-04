// Déclaration des pins

int redPin = 9;      // Pin LED rouge (PWM)
int greenPin = 10;   // Pin LED verte (PWM)
int bluePin = 11;    // Pin LED bleue (PWM)
int ldrPin = A0;     // Pin photorésistance

// Variables
int ldrValue = 0;

void setup() {
  // Configuration des pins LED en sortie
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  
  // Démarrage du moniteur série pour debug
  Serial.begin(9600);
}

void loop() {
  // Lecture de la luminosité ambiante (0-1023)
  ldrValue = analogRead(ldrPin);
  // potentielle ajout de seuil pour l'environnement
  
  // Affichage de la valeur pour debug
  Serial.print("Luminosite: ");
  Serial.println(ldrValue);
  
  // Changement de couleur selon la luminosité
  if (ldrValue > 700) {
    // Très lumineux (jour) → Bleu cyan
    setColor(0, 100, 255);
    
  } else if (ldrValue > 400) {
    // Luminosité moyenne → Vert
    setColor(0, 255, 100);
    
  } else if (ldrValue > 150) {
    // Faible luminosité (crépuscule) → Orange
    setColor(255, 100, 0);
    
  } else {
    // Très sombre (nuit) → Rouge/violet
    setColor(200, 0, 100);
  }
  
  delay(100);
}

// Fonction pour définir la couleur RGB
void setColor(int red, int green, int blue) {
  analogWrite(redPin, red);
  analogWrite(greenPin, green);
  analogWrite(bluePin, blue);
}

/* Séquence lumineuse - Chenillard simple

// Définition des broches des LEDs
const int leds[] = {2, 3, 4, 5, 6};
const int nombreLeds = 5;

// Délai entre chaque LED (en millisecondes)
int delai = 150;

void setup() {
  // Initialisation des broches en sortie
  for (int i = 0; i < nombreLeds; i++) {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], LOW);
  }
}

void loop() {
  // Séquence aller
  for (int i = 0; i < nombreLeds; i++) {
    allumerLed(i);
  }

  // Séquence retour
  for (int i = nombreLeds - 2; i > 0; i--) {
    allumerLed(i);
  }
}

void allumerLed(int index) {
  digitalWrite(leds[index], HIGH);
  delay(delai);
  digitalWrite(leds[index], LOW);
}
*/