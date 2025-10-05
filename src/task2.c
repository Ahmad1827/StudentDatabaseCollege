#include "task2.h"
#include "math.h"

#define AuxPtAAproxima 100
#define LungimeVect1 100
#define LungimeVect2 800
#define LungimeVect3 400
#define LungimeVect4 200
#define LungimeVect5 200
#define incrementptaAflaPozitie1 5
#define incrementptaAflaPozitie2 8
#define incrementptaAflaPozitie3 9
#define incrementptaAflaPozitie4 6
#define incrementptaAflaPozitie5 14
#define incrementptaAflaPozitie6 15
#define incrementptaAflaPozitie7 10
#define incrementptaAflaPozitie8 11
#define incrementptaAflaPozitie9 13
#define AuxPtATransfInNumar 10
void calcul_medie(secretariat * secretariat_ex) {
    for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
        int id_stud = secretariat_ex->studenti[i].id;
        float medie = 0;
        float medii_adaugate = 0;
        for (int j = 0; j < secretariat_ex->nr_inrolari; ++j)  {
            if (secretariat_ex->inrolari[j].id_student == id_stud) {
                medii_adaugate++;
                medie += secretariat_ex->inrolari[j].note[0] +
                secretariat_ex->inrolari[j].note[1] + secretariat_ex->inrolari[j].note[2];
                medie = roundf(medie * AuxPtAAproxima) / AuxPtAAproxima;
            }
        }
        if (medii_adaugate) {
            secretariat_ex->studenti[i].medie_generala = medie / medii_adaugate;
            secretariat_ex->studenti[i].medie_generala =
            roundf(secretariat_ex->studenti[i].medie_generala * AuxPtAAproxima)
            / AuxPtAAproxima;
        } else {
            secretariat_ex->studenti[i].medie_generala = 0;
            secretariat_ex->studenti[i].medie_generala =
            roundf(secretariat_ex->studenti[i].medie_generala * AuxPtAAproxima)
            / AuxPtAAproxima;
        }
    }
}
void afisare_student_WHERE(int nr_cuvant, int * numere_de_afisat, char ** cuvinte,
    secretariat * secretariat_ex, int numere_value) {
    int change = 1;
    while (change == 1) {
        change = 0;
        int stud_current = 0;
        for (int j = 1; j < nr_cuvant - 2; ++j) {
            if (strcmp(cuvinte[j], "*") == 0) {
                for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%d ", secretariat_ex->studenti[i].id);
                        printf("%s ", secretariat_ex->studenti[i].nume);
                        printf("%d ", secretariat_ex->studenti[i].an_studiu);
                        printf("%c ", secretariat_ex->studenti[i].statut);
                        printf("%.2f", secretariat_ex->studenti[i].medie_generala);
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "id") == 0) {
                for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%d", secretariat_ex->studenti[i].id);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "nume") == 0) {
                for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%s", secretariat_ex->studenti[i].nume);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "an_studiu") == 0) {
                for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%d", secretariat_ex->studenti[i].an_studiu);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "statut") == 0) {
                for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%c", secretariat_ex->studenti[i].statut);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "medie_generala") == 0) {
                for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%.2f", secretariat_ex->studenti[i].medie_generala);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            }
        }
        numere_de_afisat[stud_current] = 0;
        if (change == 1) {
            printf("\n");
        }
    }
}

void afisare_materie_WHERE(int nr_cuvant, int * numere_de_afisat,
char ** cuvinte, secretariat * secretariat_ex, int numere_value) {
    int change = 1;
    while (change == 1) {
        change = 0;
        int stud_current = 0;
        for (int j = 1; j < nr_cuvant - 2; ++j) {
            if (strcmp(cuvinte[j], "*") == 0) {
                for (int i = 0; i < secretariat_ex->nr_materii; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%d ", secretariat_ex->materii[i].id);
                        printf("%s ", secretariat_ex->materii[i].nume);
                        printf("%s", secretariat_ex->materii[i].nume_titular);
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "id") == 0) {
                for (int i = 0; i < secretariat_ex->nr_materii; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%d", secretariat_ex->materii[i].id);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "nume") == 0) {
                for (int i = 0; i < secretariat_ex->nr_materii; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%s", secretariat_ex->materii[i].nume);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "nume_titular") == 0) {
                for (int i = 0; i < secretariat_ex->nr_materii; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%s", secretariat_ex->materii[i].nume_titular);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            }
        }
        numere_de_afisat[stud_current] = 0;
        if (change == 1) {
            printf("\n");
        }
    }
}

void afisare_inrolare_WHERE(int nr_cuvant, int * numere_de_afisat,
char ** cuvinte, secretariat * secretariat_ex, int numere_value) {
    int change = 1;
    while (change == 1) {
        change = 0;
        int stud_current = 0;
        for (int j = 1; j < nr_cuvant - 2; ++j) {
            if (cuvinte[j] == '*') {
                for (int i = 0; i < secretariat_ex->nr_inrolari; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%d ", secretariat_ex->inrolari[i].id_student);
                        printf("%d ", secretariat_ex->inrolari[i].id_materie);
                        printf("%.2f ", secretariat_ex->inrolari[i].note[0]);
                        printf("%.2f ", secretariat_ex->inrolari[i].note[1]);
                        printf("%.2f", secretariat_ex->inrolari[i].note[2]);
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "id_student") == 0) {
                for (int i = 0; i < secretariat_ex->nr_inrolari; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%d", secretariat_ex->inrolari[i].id_student);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "id_materie") == 0) {
                for (int i = 0; i < secretariat_ex->nr_inrolari; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%d", secretariat_ex->inrolari[i].id_materie);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            } else if (strcmp(cuvinte[j], "note") == 0) {
                for (int i = 0; i < secretariat_ex->nr_inrolari; ++i) {
                    if (numere_de_afisat[i] == numere_value) {
                        stud_current = i;
                        printf("%.2f ", secretariat_ex->inrolari[i].note[0]);
                        printf("%.2f ", secretariat_ex->inrolari[i].note[1]);
                        printf("%.2f", secretariat_ex->inrolari[i].note[2]);
                        if (j + 1 < nr_cuvant - 2) {
                            printf(" ");
                        }
                        change = 1;
                        break;
                    }
                }
            }
        }
        numere_de_afisat[stud_current] = 0;
        if (change == 1) {
            printf("\n");
        }
    }
}

void afisare_inrolare(int nr_cuvant, int nr_inrolare,  char ** cuvinte, secretariat * secretariat_ex) {
     for (int j = 1; j < nr_cuvant - 2; ++j) {
        if (cuvinte[j] == '*') {
            printf("%d ", secretariat_ex->inrolari[nr_inrolare].id_student);
            printf("%d ", secretariat_ex->inrolari[nr_inrolare].id_materie);
            printf("%.2f ", secretariat_ex->inrolari[nr_inrolare].note[0]);
            printf("%.2f ", secretariat_ex->inrolari[nr_inrolare].note[1]);
            printf("%.2f", secretariat_ex->inrolari[nr_inrolare].note[2]);
        } else if (strcmp(cuvinte[j], "id_student") == 0) {
            printf("%d", secretariat_ex->inrolari[nr_inrolare].id_student);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        } else if (strcmp(cuvinte[j], "id_materie") == 0) {
            printf("%d", secretariat_ex->inrolari[nr_inrolare].id_materie);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        } else if (strcmp(cuvinte[j], "note") == 0) {
            printf("%.2f ", secretariat_ex->inrolari[nr_inrolare].note[0]);
            printf("%.2f ", secretariat_ex->inrolari[nr_inrolare].note[1]);
            printf("%.2f", secretariat_ex->inrolari[nr_inrolare].note[2]);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        }
    }
}

void afisare_materie(int nr_cuvant, int nr_materie, char ** cuvinte, secretariat * secretariat_ex) {
    for (int j = 1; j < nr_cuvant - 2; ++j) {
        if (strcmp(cuvinte[j], "*") == 0) {
            printf("%d ", secretariat_ex->materii[nr_materie].id);
            printf("%s ", secretariat_ex->materii[nr_materie].nume);
            printf("%s", secretariat_ex->materii[nr_materie].nume_titular);
        } else if (strcmp(cuvinte[j], "id") == 0) {
            printf("%d", secretariat_ex->materii[nr_materie].id);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        } else if (strcmp(cuvinte[j], "nume") == 0) {
            printf("%s", secretariat_ex->materii[nr_materie].nume);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        } else if (strcmp(cuvinte[j], "nume_titular") == 0) {
            printf("%s", secretariat_ex->materii[nr_materie].nume_titular);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        }
    }
}

void afisare_student(int nr_cuvant, int nr_student, char ** cuvinte, secretariat * secretariat_ex) {
    for (int j = 1; j < nr_cuvant - 2; ++j) {
        if (strcmp(cuvinte[j], "*") == 0) {
            printf("%d ", secretariat_ex->studenti[nr_student].id);
            printf("%s ", secretariat_ex->studenti[nr_student].nume);
            printf("%d ", secretariat_ex->studenti[nr_student].an_studiu);
            printf("%c ", secretariat_ex->studenti[nr_student].statut);
            printf("%.2f", secretariat_ex->studenti[nr_student].medie_generala);
        } else if (strcmp(cuvinte[j], "id") == 0) {
            printf("%d", secretariat_ex->studenti[nr_student].id);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        } else if (strcmp(cuvinte[j], "nume") == 0) {
            printf("%s", secretariat_ex->studenti[nr_student].nume);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        } else if (strcmp(cuvinte[j], "an_studiu") == 0) {
            printf("%d", secretariat_ex->studenti[nr_student].an_studiu);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        } else if (strcmp(cuvinte[j], "statut") == 0) {
            printf("%c", secretariat_ex->studenti[nr_student].statut);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        } else if (strcmp(cuvinte[j], "medie_generala") == 0) {
            printf("%.2f", secretariat_ex->studenti[nr_student].medie_generala);
            if (j + 1 < nr_cuvant - 2) {
                printf(" ");
            }
        }
    }
}

void rezolvare_problema_cu_where(int nr_cuvant, char **cuvinte, secretariat * secretariat_ex,
 int real_nrcuv, int increment1, int increment2, int * return_value, int * numere_de_afisat) {
    if (strcmp(cuvinte[nr_cuvant - increment1], "studenti") == 0) {
        if (strcmp(cuvinte[nr_cuvant - increment2 - 1], "id") == 0) {
            int valoare = 0;
            char gasire_valoare[LungimeVect1];
            snprintf(gasire_valoare, sizeof(gasire_valoare), "%s"
            , cuvinte[nr_cuvant - increment2 + 1]);
            for (int k = 0; k < strlen(gasire_valoare); ++k) {
                valoare = valoare * AuxPtATransfInNumar + gasire_valoare[k] - '0';
            }
            if (strcmp(cuvinte[nr_cuvant - increment2], "=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].id == valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                        // afisare_student(real_nrcuv, nr_student, cuvinte, secretariat_ex);
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].id < valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].id > valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].id <= valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].id >= valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "!=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].id != valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            }
        } else if (strcmp(cuvinte[nr_cuvant - increment2 - 1], "an_studiu") == 0) {
            int valoare = 0;
            char gasire_valoare[LungimeVect1];
            snprintf(gasire_valoare, sizeof(gasire_valoare), "%s",
            cuvinte[nr_cuvant - increment2 + 1]);
            for (int k = 0; k < strlen(gasire_valoare); ++k) {
                valoare = valoare * AuxPtATransfInNumar + gasire_valoare[k] - '0';
            }
            if (strcmp(cuvinte[nr_cuvant - increment2], "=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].an_studiu == valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].an_studiu < valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].an_studiu > valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].an_studiu <= valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].an_studiu >= valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "!=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].an_studiu != valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            }
        } else if (strcmp(cuvinte[nr_cuvant - increment2 - 1], "statut") == 0) {
            char valoare = cuvinte[nr_cuvant - increment2 + 1][0];
            if (strcmp(cuvinte[nr_cuvant - increment2], "=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].statut == valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].statut < valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].statut > valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].statut <= valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].statut >= valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "!=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].statut != valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            }
        } else if (strcmp(cuvinte[nr_cuvant - increment2 - 1], "medie_generala") == 0) {
            float valoare = 0;
            char gasire_valoare[LungimeVect1];
            snprintf(gasire_valoare, sizeof(gasire_valoare), "%s"
            , cuvinte[nr_cuvant - increment2 + 1]);
            int nr_after_dot = 1, dot_ap = 0;
            for (int k = 0; k < strlen(gasire_valoare); ++k) {
                if (gasire_valoare[k] >= '0' && gasire_valoare[k] <= '9') {
                    valoare = valoare * (float) AuxPtATransfInNumar + (float) (gasire_valoare[k] - '0');
                    if (dot_ap == 1) {
                        nr_after_dot *= AuxPtATransfInNumar;
                    }
                } else {
                    dot_ap = 1;
                }
            }
            valoare = valoare / (float) nr_after_dot;
            if (strcmp(cuvinte[nr_cuvant - increment2], "=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].medie_generala == valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].medie_generala < valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].medie_generala > valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].medie_generala <= valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].medie_generala >= valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "!=") == 0) {
                int nr_student = 0;
                while (nr_student < secretariat_ex->nr_studenti) {
                    if (secretariat_ex->studenti[nr_student].medie_generala != valoare) {
                        *return_value = 1;
                        numere_de_afisat[nr_student] += 1;
                    }
                    nr_student++;
                }
            }
        }
    } else if (strcmp(cuvinte[nr_cuvant - increment1], "materii") == 0) {
        if (strcmp(cuvinte[nr_cuvant - increment2 - 1], "id") == 0) {
            int valoare = 0;
            char gasire_valoare[LungimeVect1];
            snprintf(gasire_valoare, sizeof(gasire_valoare), "%s",
            cuvinte[nr_cuvant - increment2 + 1]);
            for (int k = 0; k < strlen(gasire_valoare); ++k) {
                valoare = valoare * AuxPtATransfInNumar + gasire_valoare[k] - '0';
            }
            if (strcmp(cuvinte[nr_cuvant - increment2], "=") == 0) {
                int nr_materie = 0;
                while (nr_materie < secretariat_ex->nr_materii) {
                    if (secretariat_ex->materii[nr_materie].id == valoare) {
                        *return_value = 2;
                        numere_de_afisat[nr_materie] += 1;
                    }
                    nr_materie++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<") == 0) {
                int nr_materie = 0;
                while (nr_materie < secretariat_ex->nr_materii) {
                    if (secretariat_ex->materii[nr_materie].id < valoare) {
                        *return_value = 2;
                        numere_de_afisat[nr_materie] += 1;
                    }
                    nr_materie++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">") == 0) {
                int nr_materie = 0;
                while (nr_materie < secretariat_ex->nr_materii) {
                    if (secretariat_ex->materii[nr_materie].id > valoare) {
                        *return_value = 2;
                        numere_de_afisat[nr_materie] += 1;
                    }
                    nr_materie++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<=") == 0) {
                int nr_materie = 0;
                while (nr_materie < secretariat_ex->nr_materii) {
                    if (secretariat_ex->materii[nr_materie].id <= valoare) {
                        *return_value = 2;
                        numere_de_afisat[nr_materie] += 1;
                    }
                    nr_materie++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">=") == 0) {
                int nr_materie = 0;
                while (nr_materie < secretariat_ex->nr_materii) {
                    if (secretariat_ex->materii[nr_materie].id >= valoare) {
                        *return_value = 2;
                        numere_de_afisat[nr_materie] += 1;
                    }
                    nr_materie++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "!=") == 0) {
                int nr_materie = 0;
                while (nr_materie < secretariat_ex->nr_materii) {
                    if (secretariat_ex->materii[nr_materie].id != valoare) {
                        *return_value = 2;
                        numere_de_afisat[nr_materie] += 1;
                    }
                    nr_materie++;
                }
            }
        }
    } else if (strcmp(cuvinte[nr_cuvant - increment1], "inrolari") == 0) {
        if (strcmp(cuvinte[nr_cuvant - increment2 - 1], "id_student") == 0) {
            int valoare = 0;
            char gasire_valoare[LungimeVect1];
            snprintf(gasire_valoare, sizeof(gasire_valoare), "%s"
            , cuvinte[nr_cuvant - increment2 + 1]);
            for (int k = 0; k < strlen(gasire_valoare); ++k) {
                valoare = valoare * AuxPtATransfInNumar + gasire_valoare[k] - '0';
            }
            if (strcmp(cuvinte[nr_cuvant - increment2], "=") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_student == valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_student < valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_student > valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<=") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_student <= valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">=") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_student >= valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "!=") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_student != valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            }
        } else if (strcmp(cuvinte[nr_cuvant - increment2 - 1], "id_materie") == 0) {
            int valoare = 0;
            char gasire_valoare[LungimeVect1];
            snprintf(gasire_valoare, sizeof(gasire_valoare), "%s"
            , cuvinte[nr_cuvant - increment2 + 1]);
            for (int k = 0; k < strlen(gasire_valoare); ++k) {
                valoare = valoare * AuxPtATransfInNumar + gasire_valoare[k] - '0';
            }
            if (strcmp(cuvinte[nr_cuvant - increment2], "=") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_materie == valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_materie < valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_materie > valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "<=") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_materie <= valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], ">=") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_materie >= valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            } else if (strcmp(cuvinte[nr_cuvant - increment2], "!=") == 0) {
                int nr_inrolare = 0;
                while (nr_inrolare < secretariat_ex->nr_inrolari) {
                    if (secretariat_ex->inrolari[nr_inrolare].id_materie != valoare) {
                        *return_value = 3;
                        numere_de_afisat[nr_inrolare] += 1;
                    }
                    nr_inrolare++;
                }
            }
        }
    }
}

void FunctieDeleteRulare3(secretariat * secretariat_ex, char ** cuvinte, int * numere_de_afisat, int nr_cuvant) {
    for (int i = 0; i < secretariat_ex->nr_inrolari; ++i) {
        if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
            if (numere_de_afisat[i] == 2) {
                for (int j = i; j < secretariat_ex->nr_inrolari - 1; ++j) {
                    secretariat_ex->inrolari[j].id_student = secretariat_ex->inrolari[j + 1].id_student;
                    secretariat_ex->inrolari[j].id_materie = secretariat_ex->inrolari[j + 1].id_materie;
                    secretariat_ex->inrolari[j].note[0] = secretariat_ex->inrolari[j + 1].note[0];
                    secretariat_ex->inrolari[j].note[1] = secretariat_ex->inrolari[j + 1].note[1];
                    secretariat_ex->inrolari[j].note[2] = secretariat_ex->inrolari[j + 1].note[2];
                }
                for (int k = 0; k < secretariat_ex->nr_inrolari - 1; ++k) {
                    numere_de_afisat[k] = numere_de_afisat[k + 1];
                }
                i--;
                secretariat_ex->nr_inrolari--;
                calcul_medie(secretariat_ex);
            }
        } else {
            if (numere_de_afisat[i] == 1) {
                for (int j = i; j < secretariat_ex->nr_inrolari - 1; ++j) {
                    secretariat_ex->inrolari[j].id_student = secretariat_ex->inrolari[j + 1].id_student;
                    secretariat_ex->inrolari[j].id_materie = secretariat_ex->inrolari[j + 1].id_materie;
                    secretariat_ex->inrolari[j].note[0] = secretariat_ex->inrolari[j + 1].note[0];
                    secretariat_ex->inrolari[j].note[1] = secretariat_ex->inrolari[j + 1].note[1];
                    secretariat_ex->inrolari[j].note[2] = secretariat_ex->inrolari[j + 1].note[2];
                }
                for (int k = 0; k < secretariat_ex->nr_inrolari - 1; ++k) {
                    numere_de_afisat[k] = numere_de_afisat[k + 1];
                }
                i--;
                secretariat_ex->nr_inrolari--;
                calcul_medie(secretariat_ex);
            }
        }
    }
}

int main(int argc, char *argv[]) {
    // TODO(student): Task 2
    secretariat * secretariat_ex = citeste_secretariat(argv[1]);
    char ** cuvinte = malloc(LungimeVect2 * sizeof(char *));
    int nr_cuvant = 0;
    for (int i = 0; i < LungimeVect2; ++i) {
        cuvinte[i] = malloc(LungimeVect2 * sizeof(char));
    }
    int nr_comenzi = 0;
    char *comanda = malloc(LungimeVect2 * sizeof(char));
    scanf("%d", &nr_comenzi);
    while (fgets(comanda, LungimeVect2, stdin)) {
        char *p = strtok(comanda, " ,;\n");
        nr_cuvant = 0;
        while (p) {
            snprintf(cuvinte[nr_cuvant++], LungimeVect2, "%s", p);
            p = strtok(NULL, " ,;\n");
        }
        if (comanda[0] == '\n') continue;
        if (strcmp(cuvinte[0], "SELECT") == 0) {
            if (strcmp(cuvinte[nr_cuvant - 2], "FROM") == 0) {
                if (strcmp(cuvinte[nr_cuvant - 1], "studenti") == 0) {
                    int nr_student = 0;
                    while (nr_student < secretariat_ex->nr_studenti) {
                        afisare_student(nr_cuvant, nr_student++, cuvinte, secretariat_ex);
                        printf("\n");
                    }
                } else if (strcmp(cuvinte[nr_cuvant - 1], "materii") == 0) {
                    int nr_materie = 0;
                    while (nr_materie < secretariat_ex->nr_materii) {
                        afisare_materie(nr_cuvant, nr_materie++, cuvinte, secretariat_ex);
                        printf("\n");
                    }
                } else if (strcmp(cuvinte[nr_cuvant - 1], "inrolari") == 0) {
                    int nr_inrolare = 0;
                    while (nr_inrolare < secretariat_ex->nr_inrolari) {
                        afisare_inrolare(nr_cuvant, nr_inrolare++, cuvinte, secretariat_ex);
                        printf("\n");
                    }
                }
            } else if (strcmp(cuvinte[nr_cuvant - 4], "WHERE") == 0) {
                int * numere_de_afisat = calloc(LungimeVect3, sizeof(int));
                int return_value = 0;
                rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex, nr_cuvant - 4,
                incrementptaAflaPozitie1, 2, &return_value, numere_de_afisat);
                if (return_value == 1) {
                    afisare_student_WHERE(nr_cuvant - 4, numere_de_afisat, cuvinte, secretariat_ex, 1);
                }
                if (return_value == 2) {
                    afisare_materie_WHERE(nr_cuvant - 4, numere_de_afisat, cuvinte, secretariat_ex, 1);
                }
                if (return_value == 3) {
                    afisare_inrolare_WHERE(nr_cuvant - 4, numere_de_afisat, cuvinte, secretariat_ex, 1);
                }
                free(numere_de_afisat);
            } else if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                int * numere_de_afisat = calloc(LungimeVect3, sizeof(int));
                int return_value = 0;
                rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex, nr_cuvant
                - incrementptaAflaPozitie2, incrementptaAflaPozitie3, 2, &return_value, numere_de_afisat);
                rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex, nr_cuvant -
                incrementptaAflaPozitie2, incrementptaAflaPozitie3, incrementptaAflaPozitie4,
                &return_value, numere_de_afisat);
                if (return_value == 1) {
                    afisare_student_WHERE(nr_cuvant - incrementptaAflaPozitie2,
                    numere_de_afisat, cuvinte, secretariat_ex, 2);
                }
                if (return_value == 2) {
                    afisare_materie_WHERE(nr_cuvant - incrementptaAflaPozitie2,
                    numere_de_afisat, cuvinte, secretariat_ex, 2);
                }
                if (return_value == 3) {
                    afisare_inrolare_WHERE(nr_cuvant - incrementptaAflaPozitie2,
                    numere_de_afisat, cuvinte, secretariat_ex, 2);
                }
                free(numere_de_afisat);
            }
        } else if (strcmp(cuvinte[0], "UPDATE") == 0) {
            if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0 || strcmp(cuvinte[nr_cuvant - 4], "WHERE") == 0) {
                int * numere_de_afisat = calloc(LungimeVect3, sizeof(int));
                int return_value = 0;
                int index_for_index = 0;
                for (int i = 0; i < nr_cuvant; ++i) {
                    if (strcmp(cuvinte[i], "SET") == 0) {
                        index_for_index = i + 1;
                        break;
                    }
                }
                if (strcmp(cuvinte[index_for_index], "nume") == 0) {
                    if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                        rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex,
                        nr_cuvant - incrementptaAflaPozitie2,
                        incrementptaAflaPozitie5, 2, &return_value, numere_de_afisat);
                        rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex,
                        nr_cuvant - incrementptaAflaPozitie2,
                        incrementptaAflaPozitie5, incrementptaAflaPozitie4, &return_value, numere_de_afisat);
                    } else {
                        rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex,
                        nr_cuvant - 4, incrementptaAflaPozitie7
                        , 2, &return_value, numere_de_afisat);
                    }
                } else if (strcmp(cuvinte[index_for_index], "note") == 0) {
                    if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                        rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex,
                        nr_cuvant - incrementptaAflaPozitie2,
                        incrementptaAflaPozitie6, 2, &return_value, numere_de_afisat);
                        rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex,
                        nr_cuvant - incrementptaAflaPozitie2,
                        incrementptaAflaPozitie6, incrementptaAflaPozitie4, &return_value, numere_de_afisat);
                    } else {
                        rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex,
                        nr_cuvant - 4, incrementptaAflaPozitie8,
                        2, &return_value, numere_de_afisat);
                    }
                } else {
                    if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                        rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex,
                        nr_cuvant - incrementptaAflaPozitie2,
                        incrementptaAflaPozitie9, 2, &return_value, numere_de_afisat);
                        rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex,
                        nr_cuvant - incrementptaAflaPozitie2,
                        incrementptaAflaPozitie9, incrementptaAflaPozitie4, &return_value, numere_de_afisat);
                    } else {
                        rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex,
                        nr_cuvant - 4, incrementptaAflaPozitie3
                        , 2, &return_value, numere_de_afisat);
                    }
                }
                if (return_value == 1) {
                    int index_of_change = 0;
                    for (int i = 0; i < nr_cuvant; ++i) {
                        if (strcmp(cuvinte[i], "SET") == 0) {
                            index_of_change = i + 1;
                            break;
                        }
                    }
                    if (strcmp(cuvinte[index_of_change], "an_studiu") == 0) {
                        int valoare = 0;
                        char gasire_valoare[LungimeVect1];
                        snprintf(gasire_valoare, sizeof(gasire_valoare), "%s"
                        , cuvinte[index_of_change + 2]);
                        for (int k = 0; k < strlen(gasire_valoare); ++k) {
                            valoare = valoare * AuxPtATransfInNumar + gasire_valoare[k] - '0';
                        }
                        for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                            if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                                if (numere_de_afisat[i] == 2) {
                                    secretariat_ex->studenti[i].an_studiu = valoare;
                                }
                            } else {
                                if (numere_de_afisat[i] == 1) {
                                    secretariat_ex->studenti[i].an_studiu = valoare;
                                }
                            }
                        }
                    }
                    if (strcmp(cuvinte[index_of_change], "statut") == 0) {
                        char valoare = cuvinte[index_of_change + 2][0];
                        for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                            if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                                if (numere_de_afisat[i] == 2) {
                                    secretariat_ex->studenti[i].statut = valoare;
                                }
                            } else {
                                if (numere_de_afisat[i] == 1) {
                                    secretariat_ex->studenti[i].statut = valoare;
                                }
                            }
                        }
                    }
                    if (strcmp(cuvinte[index_of_change], "nume") == 0) {
                        char * valoare = malloc(LungimeVect4 * sizeof(char)),
                        * valoare_final = malloc(LungimeVect4 * sizeof(char));
                        snprintf(valoare, LungimeVect4, "%s %s", cuvinte[index_of_change + 2]
                        , cuvinte[index_of_change + 3]);
                        valoare[strlen(valoare) - 1] = '\0';
                        snprintf(valoare_final, LungimeVect4,
                         "%s", valoare + 1);
                        for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                            if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                                if (numere_de_afisat[i] == 2) {
                                    snprintf(secretariat_ex->studenti[i].nume,
                                    sizeof(secretariat_ex->studenti[i].nume), "%s", valoare_final);
                                }
                            } else {
                                if (numere_de_afisat[i] == 1) {
                                    snprintf(secretariat_ex->studenti[i].nume,
                                    sizeof(secretariat_ex->studenti[i].nume), "%s", valoare_final);
                                }
                            }
                        }
                        free(valoare);
                        free(valoare_final);
                    }
                    if (strcmp(cuvinte[index_of_change], "medie_generala") == 0) {
                        float valoare = 0;
                        char gasire_valoare[LungimeVect1];
                        snprintf(gasire_valoare, sizeof(gasire_valoare),
                        "%s", cuvinte[index_of_change + 2]);
                        int nr_after_dot = 1, dot_ap = 0;
                        for (int k = 0; k < strlen(gasire_valoare); ++k) {
                            if (gasire_valoare[k] >= '0' && gasire_valoare[k] <= '9') {
                                valoare = valoare * (float) AuxPtATransfInNumar + (float) (gasire_valoare[k] - '0');
                                if (dot_ap == 1) {
                                    nr_after_dot *= AuxPtATransfInNumar;
                                }
                            } else {
                                dot_ap = 1;
                            }
                        }
                        valoare = valoare / (float) nr_after_dot;
                        for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                            if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                                if (numere_de_afisat[i] == 2) {
                                    secretariat_ex->studenti[i].medie_generala = valoare;
                                }
                            } else {
                                if (numere_de_afisat[i] == 1) {
                                    secretariat_ex->studenti[i].medie_generala = valoare;
                                }
                            }
                        }
                    }
                }
                if (return_value == 2) {
                    afisare_materie_WHERE(nr_cuvant - incrementptaAflaPozitie2,
                    numere_de_afisat, cuvinte, secretariat_ex, 2);
                }
                if (return_value == 3) {
                    int index_of_change = 0;
                    for (int i = 0; i < nr_cuvant; ++i) {
                        if (strcmp(cuvinte[i], "SET") == 0) {
                            index_of_change = i + 1;
                            break;
                        }
                    }
                    if (strcmp(cuvinte[index_of_change], "id_student") == 0) {
                        int valoare = 0;
                        char gasire_valoare[LungimeVect1];
                        snprintf(gasire_valoare, sizeof(gasire_valoare),
                        "%s", cuvinte[index_of_change + 2]);

                        for (int k = 0; k < strlen(gasire_valoare); ++k) {
                            valoare = valoare * AuxPtATransfInNumar + gasire_valoare[k] - '0';
                        }
                        for (int i = 0; i < secretariat_ex->nr_inrolari; ++i) {
                            if (numere_de_afisat[i] == 1) {
                                secretariat_ex->inrolari[i].id_student = valoare;
                            }
                        }
                    }
                    if (strcmp(cuvinte[index_of_change], "id_materie") == 0) {
                        int valoare = 0;
                        char gasire_valoare[LungimeVect1];
                        snprintf(gasire_valoare, sizeof(gasire_valoare),
                        "%s", cuvinte[index_of_change + 2]);

                        for (int k = 0; k < strlen(gasire_valoare); ++k) {
                            valoare = valoare * AuxPtATransfInNumar + gasire_valoare[k] - '0';
                        }
                        for (int i = 0; i < secretariat_ex->nr_inrolari; ++i) {
                            if (numere_de_afisat[i] == 1) {
                                secretariat_ex->inrolari[i].id_materie = valoare;
                            }
                        }
                    }
                    if (strcmp(cuvinte[index_of_change], "note") == 0) {
                        float valoare = 0, valoare2 = 0, valoare3 = 0;
                        char gasire_valoare[LungimeVect1];
                        char gasire_valoare2[LungimeVect1];
                        char gasire_valoare3[LungimeVect1];
                        snprintf(gasire_valoare, sizeof(gasire_valoare),
                        "%s", cuvinte[index_of_change + 2]);
                        snprintf(gasire_valoare2, sizeof(gasire_valoare2),
                        "%s", cuvinte[index_of_change + 3]);
                        snprintf(gasire_valoare3, sizeof(gasire_valoare3),
                        "%s", cuvinte[index_of_change + 4]);
                        int nr_after_dot = 1, dot_ap = 0;
                        for (int k = 0; k < strlen(gasire_valoare); ++k) {
                            if (gasire_valoare[k] >= '0' && gasire_valoare[k] <= '9') {
                                valoare = valoare * (float) AuxPtATransfInNumar + (float) (gasire_valoare[k] - '0');
                                if (dot_ap == 1) {
                                    nr_after_dot *= AuxPtATransfInNumar;
                                }
                            } else {
                                dot_ap = 1;
                            }
                        }
                        valoare = valoare / (float) nr_after_dot;
                        nr_after_dot = 1, dot_ap = 0;
                        for (int k = 0; k < strlen(gasire_valoare2); ++k) {
                            if (gasire_valoare2[k] >= '0' && gasire_valoare2[k] <= '9') {
                                valoare2 = valoare2 * (float) AuxPtATransfInNumar + (float) (gasire_valoare2[k] - '0');
                                if (dot_ap == 1) {
                                    nr_after_dot *= AuxPtATransfInNumar;
                                }
                            } else {
                                dot_ap = 1;
                            }
                        }
                        valoare2 = valoare2 / (float) nr_after_dot;
                        nr_after_dot = 1, dot_ap = 0;
                        for (int k = 0; k < strlen(gasire_valoare3); ++k) {
                            if (gasire_valoare3[k] >= '0' && gasire_valoare3[k] <= '9') {
                                valoare3 = valoare3 * (float) AuxPtATransfInNumar + (float) (gasire_valoare3[k] - '0');
                                if (dot_ap == 1) {
                                    nr_after_dot *= AuxPtATransfInNumar;
                                }
                            } else {
                                dot_ap = 1;
                            }
                        }
                        valoare3 = valoare3 / (float) nr_after_dot;
                        for (int i = 0; i < secretariat_ex->nr_inrolari; ++i) {
                            if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                                if (numere_de_afisat[i] == 2) {
                                    secretariat_ex->inrolari[i].note[0] = valoare;
                                    secretariat_ex->inrolari[i].note[1] = valoare2;
                                    secretariat_ex->inrolari[i].note[2] = valoare3;
                                    calcul_medie(secretariat_ex);
                                }
                            } else {
                                if (numere_de_afisat[i] == 1) {
                                    secretariat_ex->inrolari[i].note[0] = valoare;
                                    secretariat_ex->inrolari[i].note[1] = valoare2;
                                    secretariat_ex->inrolari[i].note[2] = valoare3;
                                    calcul_medie(secretariat_ex);
                                }
                            }
                        }
                    }
                }
                free(numere_de_afisat);
            }
        } else if (strcmp(cuvinte[0], "DELETE") == 0) {
            if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0 ||
            strcmp(cuvinte[nr_cuvant - 4], "WHERE") == 0) {
                int * numere_de_afisat = calloc(LungimeVect3, sizeof(int));
                int return_value = 0;
                if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                    rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex, nr_cuvant -
                    incrementptaAflaPozitie2, incrementptaAflaPozitie3, 2, &return_value, numere_de_afisat);
                    rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex, nr_cuvant -
                    incrementptaAflaPozitie2, incrementptaAflaPozitie3, incrementptaAflaPozitie4,
                    &return_value, numere_de_afisat);
                } else {
                    rezolvare_problema_cu_where(nr_cuvant, cuvinte, secretariat_ex, nr_cuvant - 4,
                    incrementptaAflaPozitie1, 2, &return_value, numere_de_afisat);
                }
                if (return_value == 1) {
                    for (int i = 0; i < secretariat_ex->nr_studenti; ++i) {
                        if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                           if (numere_de_afisat[i] == 2) {
                                int index_of_inrolari_id =  0;
                                int nr_of_ap = 0;
                                for (int j = 0; j > secretariat_ex->nr_inrolari; ++j) {
                                    if (secretariat_ex->inrolari[j].id_student == secretariat_ex->studenti[i].id) {
                                        if (nr_of_ap == 0) {
                                            index_of_inrolari_id = j;
                                        }
                                        nr_of_ap++;
                                    }
                                }
                                if (nr_of_ap) {
                                    for (int j = index_of_inrolari_id; j < secretariat_ex->nr_inrolari - 1; ++j)  {
                                        secretariat_ex->inrolari[j].id_student =
                                        secretariat_ex->inrolari[j + 1].id_student;
                                        secretariat_ex->inrolari[j].id_materie =
                                        secretariat_ex->inrolari[j + 1].id_materie;
                                        secretariat_ex->inrolari[j].note[0] = secretariat_ex->inrolari[j + 1].note[0];
                                        secretariat_ex->inrolari[j].note[1] = secretariat_ex->inrolari[j + 1].note[1];
                                        secretariat_ex->inrolari[j].note[2] = secretariat_ex->inrolari[j + 1].note[2];
                                    }
                                }
                                while (nr_of_ap) {
                                    for (int j = index_of_inrolari_id; j < secretariat_ex->nr_inrolari - 1; ++j)  {
                                        secretariat_ex->inrolari[j].id_student =
                                        secretariat_ex->inrolari[j + 1].id_student;
                                        secretariat_ex->inrolari[j].id_materie =
                                        secretariat_ex->inrolari[j + 1].id_materie;
                                        secretariat_ex->inrolari[j].note[0] = secretariat_ex->inrolari[j + 1].note[0];
                                        secretariat_ex->inrolari[j].note[1] = secretariat_ex->inrolari[j + 1].note[1];
                                        secretariat_ex->inrolari[j].note[2] = secretariat_ex->inrolari[j + 1].note[2];
                                    }
                                    nr_of_ap--;
                                    secretariat_ex->nr_inrolari--;
                                }
                                for (int j = i; j < secretariat_ex->nr_studenti - 1; ++j) {
                                    secretariat_ex->studenti[j].id = secretariat_ex->studenti[j + 1].id;
                                    snprintf(secretariat_ex->studenti[j].nume,
                                    LungimeVect2, "%s", secretariat_ex->studenti[j + 1].nume);
                                    secretariat_ex->studenti[j].an_studiu = secretariat_ex->studenti[j + 1].an_studiu;
                                    secretariat_ex->studenti[j].statut = secretariat_ex->studenti[j + 1].statut;
                                    secretariat_ex->studenti[j].medie_generala =
                                    secretariat_ex->studenti[j + 1].medie_generala;
                                }
                                for (int k = 0; k < secretariat_ex->nr_studenti - 1; ++k) {
                                    numere_de_afisat[k] = numere_de_afisat[k + 1];
                                }
                                i--;
                                secretariat_ex->nr_studenti--;
                           }
                        } else {
                            if (numere_de_afisat[i] == 1) {
                                int index_of_inrolari_id =  0;
                                int nr_of_ap = 0;
                                for (int j = 0; j > secretariat_ex->nr_inrolari; ++j) {
                                    if (secretariat_ex->inrolari[j].id_student == secretariat_ex->studenti[i].id) {
                                        if (nr_of_ap == 0) {
                                            index_of_inrolari_id = j;
                                        }
                                        nr_of_ap++;
                                    }
                                }
                                while (nr_of_ap) {
                                    for (int j = index_of_inrolari_id; j < secretariat_ex->nr_inrolari - 1; ++j)  {
                                        secretariat_ex->inrolari[j].id_student =
                                        secretariat_ex->inrolari[j + 1].id_student;
                                        secretariat_ex->inrolari[j].id_materie =
                                        secretariat_ex->inrolari[j + 1].id_materie;
                                        secretariat_ex->inrolari[j].note[0] = secretariat_ex->inrolari[j + 1].note[0];
                                        secretariat_ex->inrolari[j].note[1] = secretariat_ex->inrolari[j + 1].note[1];
                                        secretariat_ex->inrolari[j].note[2] = secretariat_ex->inrolari[j + 1].note[2];
                                    }
                                    nr_of_ap--;
                                }
                                for (int j = i; j < secretariat_ex->nr_studenti - 1; ++j) {
                                    secretariat_ex->studenti[j].id = secretariat_ex->studenti[j + 1].id;
                                    snprintf(secretariat_ex->studenti[j].nume, LungimeVect2,
                                    "%s", secretariat_ex->studenti[j + 1].nume);
                                    secretariat_ex->studenti[j].an_studiu = secretariat_ex->studenti[j + 1].an_studiu;
                                    secretariat_ex->studenti[j].statut = secretariat_ex->studenti[j + 1].statut;
                                    secretariat_ex->studenti[j].medie_generala =
                                    secretariat_ex->studenti[j + 1].medie_generala;
                                }
                                for (int k = 0; k < secretariat_ex->nr_studenti - 1; ++k) {
                                    numere_de_afisat[k] = numere_de_afisat[k + 1];
                                }
                                i--;
                                secretariat_ex->nr_studenti--;
                            }
                        }
                    }
                }
                if (return_value == 2) {
                    for (int i = 0; i < secretariat_ex->nr_materii; ++i) {
                        if (strcmp(cuvinte[nr_cuvant - 4], "AND") == 0) {
                           if (numere_de_afisat[i] == 2) {
                                for (int j = i; j < secretariat_ex->nr_materii - 1; ++j) {
                                    secretariat_ex->materii[j].id = secretariat_ex->materii[j + 1].id;
                                    snprintf(secretariat_ex->materii[j].nume, LungimeVect2,
                                    "%s", secretariat_ex->materii[j + 1].nume);
                                    snprintf(secretariat_ex->materii[j].nume_titular, LungimeVect2,
                                    "%s", secretariat_ex->materii[j + 1].nume_titular);
                                }
                                for (int k = 0; k < secretariat_ex->nr_materii - 1; ++k) {
                                    numere_de_afisat[k] = numere_de_afisat[k + 1];
                                }
                                i--;
                                secretariat_ex->nr_materii--;
                           }
                        } else {
                            if (numere_de_afisat[i] == 1) {
                                for (int j = i; j < secretariat_ex->nr_materii - 1; ++j) {
                                    secretariat_ex->materii[j].id = secretariat_ex->materii[j + 1].id;
                                    snprintf(secretariat_ex->materii[j].nume, LungimeVect2,
                                    "%s", secretariat_ex->materii[j + 1].nume);
                                    snprintf(secretariat_ex->materii[j].nume_titular, LungimeVect2,
                                    "%s", secretariat_ex->materii[j + 1].nume_titular);
                                }
                                for (int k = 0; k < secretariat_ex->nr_materii - 1; ++k) {
                                    numere_de_afisat[k] = numere_de_afisat[k + 1];
                                }
                                i--;
                                secretariat_ex->nr_materii--;
                           }
                        }
                    }
                }
                if (return_value == 3) {
                    FunctieDeleteRulare3(secretariat_ex, cuvinte, numere_de_afisat, nr_cuvant);
                }
                free(numere_de_afisat);
            }
        }
    }
    free(comanda);
    for (int i = secretariat_ex->nr_materii; i < LungimeVect5; ++i) {
        free(secretariat_ex->materii[i].nume);
        free(secretariat_ex->materii[i].nume_titular);
    }
    elibereaza_secretariat(&secretariat_ex);
     for (int i = 0; i < LungimeVect2; ++i) {
        free(cuvinte[i]);
    }
    free(cuvinte);
    return 0;
}
