#include <math.h>
#include <stdlib.h>
#include <time.h>
#include <stdio.h>

static char state[8]; // statisches Array für Zufallszahlen

void init() { // initialisiert Zufallszahlengenerator
    #define Nrs 8 // Den Code in init() bitte nur hinnehmen!
    time_t t;
    time(&t);
    initstate(t, state, Nrs);
}

int p_vektor(double *p, int n_max) {
    if (n_max < 2) { p[0] = 1.0; return 1; }
        
    // random() : zufaellige ganze Zahl in {0,...,2^31-1}
    int n = 1 + random() % (n_max - 1); // Laenge zufaellig in 1..n_max
    int nullen = random() % n; // zur Abwechslung ein paar fuehrende Nullen
    
    for (int i=0; i<nullen; i++) p[i] = 0.0; // i++ identisch mit i = i + 1
        double s;
        s = 0.0;
        for (int i=nullen; i<n-1; i++) {// "i < n-1" bedeutet: "solange i kleiner n-1"
            p[i] = (1.0 - s) * (random() % 100000) / 100000.0;
            s = s + p[i];
        }
        p[n-1] = 1.0 - s;
        return n;
}

int main() {
    #define n_max 100
    double p[n_max]; // Vektor der Laenge n_max
    int n;
    init();
    n = p_vektor(p, n_max);

    double entropy = 0.0;
    for (int i = 0; i < n; i++) {
        if (p[i] > 0.0) {
            entropy -= p[i] * log2(p[i]);
        }
    }
    printf("Shannon entropy: %f\n", entropy);
}

/*
Output:
canis@mobile-192-195 quantum_computing % ./blatt2                  
Shannon entropy: 0.286314
*/