<div align="center">
  <img src="assets/logo.jpg" alt="Logo Max_Adis — SyLMAuto" width="160px" style="border-radius: 20px; box-shadow: 0 8px 20px rgba(0, 114, 206, 0.2);">
  <br/><br/>
  <h1>SyLMAuto — SYSTÈME DE LAVAGE DES MAINS AUTOMATIQUE</h1>
  <h3>Distribution d'eau sans contact par détection ultrasonique HC-SR04 et commande automatisée par Arduino Uno</h3>
  <p>
    <strong>Équipe Projet : HOUNKPATIN Ange · HOUNBI Paulin · LOKONON Franck</strong><br/>
    <em>Formation Professionnelle Max_Adis 2026 · Porto-Novo, Bénin</em>
  </p>
  <p>
    <a href="https://maxadis-sylmauto.vercel.app/" target="_blank"><img src="https://img.shields.io/badge/Site_Web_Live-maxadis--sylmauto.vercel.app-0072CE?style=for-the-badge&logo=vercel&logoColor=white" alt="Site Web Live Vercel"></a>
    <a href="firmware/SyLMAuto.ino"><img src="https://img.shields.io/badge/Code_Arduino-SyLMAuto.ino-06B6D4?style=for-the-badge&logo=arduino&logoColor=white" alt="Code Source Arduino"></a>
  </p>
  <p>
    <a href="https://github.com/maxadis-formation/SYSTEME-DE-LAVAGE-DES-MAINS-AUTOMATIQUE"><img src="https://img.shields.io/badge/Plateforme-Arduino_Uno-0072CE.svg?style=flat-square" alt="Platform"></a>
    <a href="https://github.com/maxadis-formation/SYSTEME-DE-LAVAGE-DES-MAINS-AUTOMATIQUE"><img src="https://img.shields.io/badge/Capteur-Ultrason_HC--SR04-06B6D4.svg?style=flat-square" alt="Sensor"></a>
    <a href="https://github.com/maxadis-formation/SYSTEME-DE-LAVAGE-DES-MAINS-AUTOMATIQUE"><img src="https://img.shields.io/badge/Actionneur-Relais_5V_%2B_Pompe-10B981.svg?style=flat-square" alt="Actuator"></a>
    <a href="https://github.com/maxadis-formation/SYSTEME-DE-LAVAGE-DES-MAINS-AUTOMATIQUE"><img src="https://img.shields.io/badge/Alimentation-Pile_Plate_9V-F97316.svg?style=flat-square" alt="Power"></a>
    <a href="https://github.com/maxadis-formation/SYSTEME-DE-LAVAGE-DES-MAINS-AUTOMATIQUE"><img src="https://img.shields.io/badge/Statut-Terminé_%26_Validé-success.svg?style=flat-square" alt="Status"></a>
  </p>
</div>

> 🌐 **Accéder au Site Web & Simulateur Ultrason Interactif en Ligne :** [https://maxadis-sylmauto.vercel.app/](https://maxadis-sylmauto.vercel.app/)

<br/>

## 1. Présentation Générale du Projet

L'hygiène des mains est essentielle pour prévenir les maladies et limiter la transmission des microbes. Le projet **SyLMAuto** consiste à concevoir et réaliser un **système automatique de lavage des mains** capable de distribuer de l'eau **sans aucune intervention manuelle**.

Le dispositif repose sur une carte **Arduino Uno** qui constitue l'unité centrale de commande. Elle analyse en continu la distance mesurée par un capteur **ultrason HC-SR04** et pilote une **pompe à eau** à travers un **module relais 1 canal 5V**. Dès que les mains de l'utilisateur approchent à une distance inférieure ou égale au seuil programmé (`10 cm`), l'Arduino active le relais pour acheminer l'eau du réservoir vers la sortie ; lorsque les mains s'éloignent, la distribution s'arrête automatiquement. L'ensemble est alimenté par une **pile plate de 9 V**.

### Arborescence du Dépôt

```text
📁 SyLMAuto/
├── 📁 .github/workflows/      # Déploiement automatisé GitHub Pages
├── 📁 assets/                 # Photos de la maquette, composants & captures du code
│   └── 🖼️ maquette_finale.png # Maquette finale du dispositif SyLMAuto
├── 📁 docs/                   # Documentation technique complète & cahier des charges
├── 📁 firmware/               # Code source embarqué Arduino (.ino)
│   └── ⚡ SyLMAuto.ino        # Programme principal HC-SR04 + Relais + Pompe
├── 📄 .gitignore              # Fichiers ignorés standard
├── 📄 index.html              # Site web vitrine & simulateur ultrason interactif (Vercel)
├── 📄 robots.txt              # Directives d'indexation moteurs de recherche
├── 📄 sitemap.xml             # Plan de site XML pour référencement SEO
└── 📄 README.md               # Documentation technique du dépôt
```

---

## 2. Problématique du Projet

Dans les établissements scolaires, les centres de santé, les administrations et les lieux publics, le lavage des mains est une nécessité quotidienne. Cependant, les dispositifs traditionnels à robinet manuel présentent plusieurs limites :

* Le **contact direct avec les robinets** favorise la transmission croisée des microbes ;
* L'ouverture et la fermeture manuelles entraînent fréquemment des **oublis** ;
* L'écoulement prolongé provoque un **gaspillage important d'eau** ;
* Les équipements classiques ne garantissent pas une **utilisation hygiénique sans contact** ;
* L'automatisation sanitaire reste peu accessible ou coûteuse dans certains environnements.

> **Question principale :**  
> *« Comment concevoir et réaliser un système de lavage des mains automatique capable de détecter la présence des mains et de commander la distribution de l'eau sans intervention manuelle ? »*

---

## 3. Objectifs & Utilité du Projet

### Objectif Général
Concevoir et réaliser un système automatique de lavage des mains à base d'Arduino Uno permettant de distribuer l'eau sans contact physique grâce à un capteur ultrason HC-SR04 et une pompe à eau.

### Objectifs Spécifiques
* Détecter automatiquement la présence des mains de l'utilisateur ;
* Mesurer précisément la distance entre les mains et le capteur ultrason ;
* Transmettre les informations de détection à la carte Arduino ;
* Commander automatiquement la mise en marche et l'arrêt de la pompe à eau ;
* Réduire les contacts physiques avec les équipements sanitaires ;
* Limiter le gaspillage d'eau grâce à une coupure immédiate dès le retrait des mains ;
* Réaliser un prototype fonctionnel, fiable et économique.

### Les 4 Axes d'Utilité

| Dimension | Apport du système SyLMAuto |
| :--- | :--- |
| **Sanitaire** | Supprime les contacts directs avec le robinet et réduit la transmission des microbes. |
| **Économique** | Contrôle automatiquement la distribution d'eau et évite les écoulements inutiles. |
| **Technologique** | Met en pratique l'électronique, la programmation C/C++ et les systèmes embarqués. |
| **Environnementale** | Favorise une gestion responsable et économe des ressources en eau. |

---

## 4. Fonctionnement du Système (6 Étapes)

Le cycle de fonctionnement automatisé s'exécute en 6 étapes coordonnées :

1. **Mise sous tension :** La pile plate de 9 V fournit l'énergie électrique au dispositif.
2. **Détection des mains :** À l'approche des mains, le capteur **HC-SR04** émet des ondes ultrasonores (impulsion `TRIG` de 10 µs) et capte l'écho réfléchi (`ECHO`).
3. **Traitement des informations :** L'Arduino Uno calcule la distance `d = (duree × 0,0343) / 2` et la compare au seuil défini (`10 cm`).
4. **Activation du relais :** Si `distance <= 10 cm`, l'Arduino passe la broche `Pin 7` à l'état `LOW` pour activer le module relais.
5. **Fonctionnement de la pompe :** Le relais ferme le circuit de puissance de la pompe à eau, qui achemine l'eau du réservoir jusqu'à la sortie.
6. **Arrêt automatique :** Dès que les mains s'éloignent (`distance > 10 cm`), l'Arduino remet la broche `Pin 7` à `HIGH` et la pompe s'arrête instantanément.

---

## 5. Liste des Matériels Utilisés et leur Rôle

| Matériel | Brochage / Specs | Rôle & Fonction dans le Projet |
| :--- | :--- | :--- |
| **Carte Arduino Uno** | ATmega328P, 5V | Unité centrale de commande : traite les données du capteur et pilote le relais. |
| **Capteur ultrason HC-SR04** | `TRIG -> Pin 9`, `ECHO -> Pin 10` | Mesure la distance par ondes ultrasonores pour détecter les mains sans contact. |
| **Module relais 1 canal** | `IN -> Pin 7` (5V, active-low) | Interface d'isolation et de commutation entre l'Arduino et la pompe à eau. |
| **Pompe à eau** | Circuit puissance via relais | Assure l'acheminement de l'eau du réservoir vers la sortie du dispositif. |
| **Pile plate de 9 V** | 9V DC | Source d'énergie électrique autonome alimentant le montage. |
| **Réservoir d'eau** | Stockage intégré | Contient la réserve d'eau utilisée pour le lavage des mains. |
| **Fils Jumpers** | Connexions M/M, M/F | Assurent toutes les liaisons électriques entre l'Arduino, le capteur et le relais. |

<div align="center">
  <table>
    <tr>
      <td align="center"><img src="assets/arduino_uno.jpg" width="180px" alt="Arduino Uno"/><br/><strong>Arduino Uno</strong></td>
      <td align="center"><img src="assets/capteur_hcsr04.jpg" width="180px" alt="HC-SR04"/><br/><strong>Ultrason HC-SR04</strong></td>
      <td align="center"><img src="assets/module_relais.jpg" width="180px" alt="Module Relais 5V"/><br/><strong>Module Relais 5V</strong></td>
    </tr>
    <tr>
      <td align="center"><img src="assets/pile_9v.jpg" width="180px" alt="Pile 9V"/><br/><strong>Pile Plate 9V</strong></td>
      <td align="center"><img src="assets/fils_jumpers.jpg" width="180px" alt="Fils Jumpers"/><br/><strong>Fils Jumpers</strong></td>
      <td align="center"><img src="assets/maquette_finale.png" width="160px" alt="Maquette SyLMAuto"/><br/><strong>Prototype SyLMAuto</strong></td>
    </tr>
  </table>
</div>

---

## 6. Programmation & Code Source Arduino

* **Langage utilisé :** C / C++
* **Environnement de développement :** Arduino IDE
* **Fichier source :** [`firmware/SyLMAuto.ino`](firmware/SyLMAuto.ino)

```cpp
// SYSTEME DE LAVAGE AUTOMATIQUE DES MAINS

// Déclaration des broches
const int trigPin = 9;
const int echoPin = 10;
const int relaisPin = 7;

// Variables
long duree;
float distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(relaisPin, OUTPUT);

  // Relais désactivé au démarrage
  digitalWrite(relaisPin, HIGH);
}

void loop() {
  // Envoi de l'impulsion ultrasonique
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Lecture de la durée de retour (timeout 30 ms)
  duree = pulseIn(echoPin, HIGH, 30000);

  // Calcul de la distance (en cm)
  if (duree == 0) {
    distance = 999;
  } else {
    distance = duree * 0.0343 / 2;
  }

  // Détection des mains (seuil <= 10 cm)
  if (distance <= 10) {
    digitalWrite(relaisPin, LOW);   // Pompe ON
  } else {
    digitalWrite(relaisPin, HIGH);  // Pompe OFF
  }

  delay(200);
}
```

---

## 7. Cas d'Utilisation

* **Établissements scolaires :** Permet aux élèves de se laver les mains sans toucher les robinets.
* **Centres de santé :** Améliore l'hygiène hospitalière et limite les contaminations croisées.
* **Administrations :** Facilite la mise à disposition d'un poste de lavage hygiénique pour le public et le personnel.
* **Restaurants :** Renforce le respect des règles d'hygiène dans les espaces de restauration et cuisines.
* **Lieux publics :** Offre une solution autonome, pratique et sans contact dans les espaces très fréquentés.

---

## 8. Les 5 Étapes de Réalisation du Projet

1. **Étape 1 : Étude et analyse du projet** — Identification des besoins, définition des objectifs et cahier des charges.
2. **Étape 2 : Choix des composants** — Sélection de l'Arduino Uno, du HC-SR04, du relais 5V, de la pompe, du réservoir et de la pile 9V.
3. **Étape 3 : Conception du schéma électronique** — Établissement des liaisons électriques (`TRIG -> 9`, `ECHO -> 10`, `Relais -> 7`).
4. **Étape 4 : Réalisation du montage électronique & maquette** — Câblage complet et intégration dans la structure physique.
5. **Étape 5 : Programmation de la carte Arduino** — Écriture, compilation et téléversement du programme sous Arduino IDE, puis tests de détection.

---

## 9. Présentation de la Maquette Finale

<div align="center">
  <img src="assets/maquette_finale.png" alt="Maquette finale du système SyLMAuto" width="420px" style="border-radius: 14px;">
</div>

---

## 10. Conclusion & Perspectives d'Évolution

Ce projet démontre comment l'association simple et économique d'une carte **Arduino Uno**, d'un **capteur ultrason HC-SR04**, d'un **relais** et d'une **pompe à eau** apporte une réponse concrète aux enjeux quotidiens d'hygiène et d'économie d'eau.

### Perspectives d'amélioration
* Ajouter un **capteur de niveau d'eau** dans le réservoir avec alerte de remplissage ;
* Intégrer un **indicateur lumineux (LED) ou écran LCD** signalant l'état de fonctionnement et la distance ;
* Ajouter un **distributeur automatique de savon liquide** couplé à la même détection ;
* Mettre en place un **système de suivi de la consommation d'eau** (compteur de cycles et volume estimé) ;
* Remplacer la pile 9 V par une **batterie rechargeable Li-ion / alimentation secteur 5V-12V** pour un usage intensif en lieu public.

---

## 11. Équipe du Projet & Centre de Formation

Projet conçu et réalisé par :
* **HOUNKPATIN Ange**
* **HOUNBI Paulin**
* **LOKONON Franck**

* **Organisation & Mentorat :** Centre de Formation Professionnelle **Max_Adis** (*« Crée et contrôle tes propres systèmes intelligents »*) — Édition 2026.
* **Lieu :** Porto-Novo, Bénin.

---

## 12. Contact, Support & Accompagnement de Projets

Vous souhaitez concevoir ou réaliser un projet similaire en **systèmes embarqués, électronique ou automatisme** ?

* **Email :** [maxadisorg@gmail.com](mailto:maxadisorg@gmail.com)
* **Téléphone / WhatsApp :** [+229 01 54 11 64 25](tel:+2290154116425)
* **Organisation GitHub :** [https://github.com/maxadis-formation](https://github.com/maxadis-formation)
* **Site Web Officiel & Simulateur Live :** [https://maxadis-sylmauto.vercel.app/](https://maxadis-sylmauto.vercel.app/)
* **Dépôt Officiel du Projet :** [https://github.com/maxadis-formation/SYSTEME-DE-LAVAGE-DES-MAINS-AUTOMATIQUE](https://github.com/maxadis-formation/SYSTEME-DE-LAVAGE-DES-MAINS-AUTOMATIQUE)
