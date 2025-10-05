#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "task1.h"

#define MarimeVector 600
#define ZECEPTATRANSFINNR 10
#define MarimeVector2 100
#define AuxPtAAproxima 100
#define VerifLaCeCuvSunt1 1
#define VerifLaCeCuvSunt2 2
#define VerifLaCeCuvSunt3 3
#define VerifLaCeCuvSunt4 4
#define VerifLaCeCuvSunt5 5
#define VerifLaCeTipDeOpSunt1 1
#define VerifLaCeTipDeOpSunt2 2
#define VerifLaCeTipDeOpSunt3 3

secretariat *citeste_secretariat(const char *nume_fisier) {
    // TODO(student): 1.1
    secretariat *secretariat_ex = calloc(MarimeVector, sizeof(secretariat));
    secretariat_ex->studenti = calloc(MarimeVector, sizeof(student));
    secretariat_ex->materii = calloc(MarimeVector, sizeof(materie));
    secretariat_ex->inrolari = calloc(MarimeVector, sizeof(inrolare));
    float *medie_student = calloc(MarimeVector, sizeof(float)), *nr_materii = calloc(MarimeVector, sizeof(float));
    int tip_struct = 0;
    FILE *f = fopen(nume_fisier, "r");
    char *s = calloc(MarimeVector, sizeof(char));
    while (fgets(s, MarimeVector, f)) {
        if (s[0] == '[') {
            tip_struct++;
        } else if (s[0] == ' ') {
        } else {
            if (tip_struct == VerifLaCeTipDeOpSunt1) {
                secretariat_ex->nr_studenti = secretariat_ex->nr_studenti + 1;
                int numar_student_curent = secretariat_ex->nr_studenti - 1;
                char *p = strtok(s, ", \n");
                int cuvant = 1;
                while (p) {
                    if (cuvant == VerifLaCeCuvSunt1) {
                        int nr_id = 0;
                        for (int i = 0; i < strlen(p); ++i) {
                            nr_id = nr_id * ZECEPTATRANSFINNR + p[i] - '0';
                        }
                        secretariat_ex->studenti[numar_student_curent].id = nr_id;
                    } else if (cuvant == VerifLaCeCuvSunt2) {
                        snprintf(secretariat_ex->studenti[numar_student_curent].nume,
                        MarimeVector, "%s ", p);
                    } else if (cuvant == VerifLaCeCuvSunt3) {
                        snprintf(secretariat_ex->studenti[numar_student_curent].nume +
                        strlen(secretariat_ex->studenti[numar_student_curent].nume),
                        MarimeVector - strlen(secretariat_ex->studenti[numar_student_curent].nume),
                        "%s", p);
                    } else if (cuvant == VerifLaCeCuvSunt4) {
                        int nr_an = 0;
                        for (int i = 0; i < strlen(p); ++i) {
                            nr_an = nr_an * ZECEPTATRANSFINNR + p[i] - '0';
                        }
                        secretariat_ex->studenti[numar_student_curent].an_studiu = nr_an;
                    } else if (cuvant == VerifLaCeCuvSunt5) {
                        secretariat_ex->studenti[numar_student_curent].statut = p[0];
                    }
                    cuvant++;
                    p = strtok(NULL, ", \n");
                }
            } else if (tip_struct == VerifLaCeTipDeOpSunt2) {
                secretariat_ex->nr_materii = secretariat_ex->nr_materii + 1;
                int numar_materie_curenta = secretariat_ex->nr_materii - 1;
                char *p = strtok(s, ", \n");
                int cuvant = 1;
                while (p) {
                    if (cuvant == VerifLaCeCuvSunt1) {
                        int nr_id = 0;
                        for (int i = 0; i < strlen(p); i++) {
                            nr_id = nr_id * ZECEPTATRANSFINNR + p[i] - '0';
                        }
                        secretariat_ex->materii[numar_materie_curenta].id = nr_id;
                    } else if (cuvant == VerifLaCeCuvSunt2) {
                        secretariat_ex->materii[numar_materie_curenta].nume = malloc(MarimeVector2 * sizeof(char));
                        snprintf(secretariat_ex->materii[numar_materie_curenta].nume, MarimeVector2, "%s", p);
                    } else if (cuvant == VerifLaCeCuvSunt3) {
                        secretariat_ex->materii[numar_materie_curenta].nume_titular =
                        malloc(MarimeVector2 * sizeof(char));
                        snprintf(secretariat_ex->materii[numar_materie_curenta].nume_titular, MarimeVector2, "%s ", p);
                    } else if (cuvant == VerifLaCeCuvSunt4) {
                        snprintf(secretariat_ex->materii[numar_materie_curenta].nume_titular +
                        strlen(secretariat_ex->materii[numar_materie_curenta].nume_titular),
                        MarimeVector2 - strlen(secretariat_ex->materii[numar_materie_curenta].nume_titular),
                        "%s", p);
                    }
                    cuvant++;
                    p = strtok(NULL, ", \n");
                }
            } else if (tip_struct == VerifLaCeTipDeOpSunt3) {
                secretariat_ex->nr_inrolari = secretariat_ex->nr_inrolari + 1;
                int numar_inrolare_curenta = secretariat_ex->nr_inrolari - 1;
                char *p = strtok(s, ", \n");
                int cuvant = 1;
                while (p) {
                    if (cuvant == VerifLaCeCuvSunt1) {
                        int nr_id = 0;
                        for (int i = 0; i < strlen(p); ++i) {
                            nr_id = nr_id * ZECEPTATRANSFINNR + (p[i] - '0');
                        }
                        secretariat_ex->inrolari[numar_inrolare_curenta].id_student = nr_id;
                    } else if (cuvant == VerifLaCeCuvSunt2) {
                        int nr_id = 0;
                        for (int i = 0; i < strlen(p); ++i) {
                            nr_id = nr_id * ZECEPTATRANSFINNR + (p[i] - '0');
                        }
                        secretariat_ex->inrolari[numar_inrolare_curenta].id_materie = nr_id;
                    } else if (cuvant == VerifLaCeCuvSunt3) {
                        float nota = 0;
                        for (int i = 0; i < strlen(p); ++i) {
                            if (p[i] >= '0' && p[i] <= '9') {
                                nota = (float) nota * ZECEPTATRANSFINNR + (float) (p[i] - '0');
                            }
                        }
                        secretariat_ex->inrolari[numar_inrolare_curenta].note[0] =
                        nota / AuxPtAAproxima;
                        secretariat_ex->inrolari[numar_inrolare_curenta].note[0] =
                        roundf(secretariat_ex->inrolari[numar_inrolare_curenta].note[0]
                        * AuxPtAAproxima) / AuxPtAAproxima;
                    } else if (cuvant == VerifLaCeCuvSunt4) {
                        float nota = 0;
                        for (int i = 0; i < strlen(p); ++i) {
                            if (p[i] >= '0' && p[i] <= '9') {
                                nota = (float) nota * ZECEPTATRANSFINNR + (float) (p[i] - '0');
                            }
                        }
                        secretariat_ex->inrolari[numar_inrolare_curenta].note[1] = nota / AuxPtAAproxima;
                        secretariat_ex->inrolari[numar_inrolare_curenta].note[1] =
                        roundf(secretariat_ex->inrolari[numar_inrolare_curenta].note[1] * AuxPtAAproxima)
                        / AuxPtAAproxima;
                    } else if (cuvant == VerifLaCeCuvSunt5) {
                        float nota = 0;
                        for (int i = 0; i < strlen(p); ++i) {
                            if (p[i] >= '0' && p[i] <= '9') {
                                nota = (float) nota * ZECEPTATRANSFINNR + (float) (p[i] - '0');
                            }
                        }
                        secretariat_ex->inrolari[numar_inrolare_curenta].note[2] = nota / AuxPtAAproxima;
                        secretariat_ex->inrolari[numar_inrolare_curenta].note[2] =
                        roundf(secretariat_ex->inrolari[numar_inrolare_curenta].note[2] *
                        AuxPtAAproxima) / AuxPtAAproxima;
                        float medie = secretariat_ex->inrolari[numar_inrolare_curenta].note[0] +
                        secretariat_ex->inrolari[numar_inrolare_curenta].note[1] +
                        secretariat_ex->inrolari[numar_inrolare_curenta].note[2];
                        medie_student[secretariat_ex->inrolari[numar_inrolare_curenta].id_student] += medie;
                        medie_student[secretariat_ex->inrolari[numar_inrolare_curenta].id_student] =
                        roundf(medie_student[secretariat_ex->inrolari[numar_inrolare_curenta].id_student]
                        * AuxPtAAproxima) / AuxPtAAproxima;
                        nr_materii[secretariat_ex->inrolari[numar_inrolare_curenta].id_student]++;
                    }
                    cuvant++;
                    p = strtok(NULL, ", \n");
                }
            }
        }
    }
    for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
        if (nr_materii[i] != 0)
            medie_student[i] = medie_student[i] / nr_materii[i];
        secretariat_ex->studenti[i].medie_generala = roundf(medie_student[i] * AuxPtAAproxima) / AuxPtAAproxima;
    }
    fclose(f);
    free(s);
    free(medie_student);
    free(nr_materii);
    return secretariat_ex;
}

void adauga_student(secretariat *s, int id, char *nume, int an_studiu, char statut, float medie_generala) {
    // TODO(student): 1.2
    s->nr_studenti++;
    s->studenti[s->nr_studenti - 1].id = id;
    snprintf(s->studenti[s->nr_studenti - 1].nume, MarimeVector, "%s", nume);
    s->studenti[s->nr_studenti - 1].an_studiu = an_studiu;
    s->studenti[s->nr_studenti - 1].statut = statut;
    s->studenti[s->nr_studenti - 1].medie_generala = medie_generala;
}

void elibereaza_secretariat(secretariat **s) {
    // TODO(student): 1.3
    for (int i = 0; i < (*s)->nr_materii; ++i) {
        free((*s)->materii[i].nume);
        free((*s)->materii[i].nume_titular);
    }
    free((*s)->materii);
    free((*s)->studenti);
    free((*s)->inrolari);
    free((*s));
    *s = NULL;
}
