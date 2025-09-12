#include <stdio.h> // (library in R, stdio.h wichtig f¨ur z.B. print-Befehle)
#include <math.h> // (enth¨alt mathematische Funktionen wie sqrt,exp,log,...)

int main() { // der Start eines jeden C-Programms   
    int z1, n1;
    double z2, z3, n2;
    z2 = z1 = 3; // auch in R moeglich: z2 <- z1 <- 3
    n2 = n1 = 47;
    z3 = 2;
    // Boolsche Ergebnisse haben in C den Wert 0 fuer falsch
    // und 1 fuer wahr. (wie in R)
    // Solche Ergebnis wollen wir lesbar am Bildschirm ausgeben.
    const char* wahr[] = {"falsch", "wahr"}; // R: wahr <- c("falsch", "wahr")
    // ergibt also einen String-Vektor der Laenge 2,
    // wobei wahr[0] = "falsch" und wahr[1]="wahr"
    // Achtung: die Zaehlung im Vektor beginnt in C mit 0 (in R mit 1)
    printf("Beachte:\n");
    printf("(i) z1 == (z1 / n1) * n1 : %s\n", wahr[(z1 / n1) * n1 == z1]);
    printf("(ii) z2 == (z2 / n2) * n2 : %s\n", wahr[(z2 / n2) * n2 == z2]);
    printf("(iii) z3 == (z3 / n2) * n2 : %s\n", wahr[(z3 / n2) * n2 == z3]);


/*  int galaxis; // galaxis kann die ganzzahligen Werte 1-2^31...2^31-1 annehmen
    double pi; // pi kann relle Werte annehmen (in R der Standard)
    galaxis = 42;
    pi = 3.1415;
    printf("Hello World.\nUltimative Antwort: %d\npi=%f\n", galaxis, pi);
    // %d,%f,\n : siehe https://de.wikipedia.org/wiki/Printf
    return 0; // geht an dieser Stelle auch ohne diese Zeile;
    // 0 signalisiert nur, dass das Programm ohne Fehler endete

*/
} // das Ende eines jeden C-Programms


/*
Terminal Output: 
canis@mobile-221-010 quantum_computing % ./einf
Hello World.
Ultimative Antwort: 42
pi=3.141500


Terminal Output Run 2:
Beachte:
(i) z1 == (z1 / n1) * n1 : falsch
(ii) z2 == (z2 / n2) * n2 : falsch
(iii) z3 == (z3 / n2) * n2 : wahr
*/