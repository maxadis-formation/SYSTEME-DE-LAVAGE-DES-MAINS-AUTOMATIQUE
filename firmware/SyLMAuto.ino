// ============================================================================
// SyLMAuto — SYSTÈME DE LAVAGE DES MAINS AUTOMATIQUE
// ============================================================================
// Équipe : HOUNKPATIN Ange · HOUNBI Paulin · LOKONON Franck
// Centre de Formation Professionnelle Max_Adis — Porto-Novo, Bénin (2026)
//
// Matériel :
// - Carte Arduino Uno
// - Capteur ultrason HC-SR04 (TRIG -> Pin 9, ECHO -> Pin 10)
// - Module relais 1 canal 5V (IN -> Pin 7, logique active-low : LOW = ON)
// - Pompe à eau + Réservoir + Alimentation 9V
// ============================================================================

// Déclaration des broches
const int trigPin = 9;
const int echoPin = 10;
const int relaisPin = 7;

// Seuil de détection des mains (en centimètres)
const float SEUIL_DETECTION_CM = 10.0;

// Variables de mesure
long duree;
float distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(relaisPin, OUTPUT);

  // Relais désactivé au démarrage (pompe éteinte)
  digitalWrite(relaisPin, HIGH);

  // Moniteur série pour diagnostic et suivi en temps réel (optionnel)
  Serial.begin(9600);
}

void loop() {
  // 1. Envoi de l'impulsion ultrasonique (10 µs)
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // 2. Lecture de la durée de retour de l'écho (timeout : 30 000 µs)
  duree = pulseIn(echoPin, HIGH, 30000);

  // 3. Calcul de la distance (vitesse du son ~ 0,0343 cm/µs, aller-retour / 2)
  if (duree == 0) {
    distance = 999.0;
  } else {
    distance = duree * 0.0343 / 2.0;
  }

  // 4. Détection des mains et commande automatique de la pompe via relais
  if (distance <= SEUIL_DETECTION_CM) {
    digitalWrite(relaisPin, LOW);   // Relais activé -> Pompe ON (écoulement d'eau)
  } else {
    digitalWrite(relaisPin, HIGH);  // Relais désactivé -> Pompe OFF (arrêt automatique)
  }

  // Affichage de la télémétrie sur le moniteur série
  Serial.print("Duree (us): ");
  Serial.print(duree);
  Serial.print(" | Distance (cm): ");
  Serial.print(distance, 1);
  Serial.print(" | Pompe: ");
  Serial.println(distance <= SEUIL_DETECTION_CM ? "ON (LOW)" : "OFF (HIGH)");

  delay(200);
}
