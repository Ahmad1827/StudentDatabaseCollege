#include "task3.h"

unsigned char *split_into_blocks_and_pad(unsigned char *studenti,
int *size_of_block, int *total_blocksize, int studenti_size) {
    int nr_till_four = studenti_size % 4;
    if (nr_till_four != 0) {
        *total_blocksize = studenti_size + (4 - nr_till_four);
    } else {
        *total_blocksize = studenti_size;
    }
    *size_of_block = *total_blocksize / 4;

    unsigned char *rezultat = (unsigned char *)malloc(*total_blocksize);
    for (int i = 0; i < studenti_size; ++i) {
        rezultat[i] = studenti[i];
    }
    for (int i = studenti_size; i < *total_blocksize; ++i) {
        rezultat[i] = 0x00;
    }
    return rezultat;
}

void cripteaza_studenti(secretariat *secretariat, void *key, size_t key_len,
                        void *iv, size_t iv_len, char *cale_output) {
    // TODO(student): Cripteaza vectorul secretariat->studenti si scrie rezultatul in fisierul cale_output
    int size_of_block = 0, total_blocksize = 0;
    unsigned char *studenti = (unsigned char *)secretariat->studenti;
    int studenti_size = (int) (secretariat->nr_studenti * sizeof(student));

    unsigned char *blocks = split_into_blocks_and_pad(studenti, &size_of_block, &total_blocksize, studenti_size);

    unsigned char *iv_final = malloc(size_of_block);
    for (int i = 0; i < size_of_block; ++i) {
        iv_final[i] = ((unsigned char *)iv)[i % iv_len];
    }

    unsigned char *key_final = malloc(size_of_block);
    for (int i = 0; i < size_of_block; ++i) {
        key_final[i] = ((unsigned char *)key)[i % key_len];
    }

    for (int i = 0; i < 4; ++i) {
        unsigned char *current_block = blocks + i * size_of_block;
        for (int j = 0; j < size_of_block; ++j) {
            current_block[j] = current_block[j] ^ iv_final[j];  // XOR ul este comutativ
        }  // cel putin... asa... cred... dar merge deci inseamna ca e :)
        for (int j = 0; j < size_of_block; ++j) {
            current_block[j] = current_block[j] ^ key_final[j];
        }
        unsigned char *aux = malloc(size_of_block);
        for (int j = 0; j < size_of_block; ++j) {
            int new_pos = (j * (size_of_block - 1) + 2) % size_of_block;
            aux[new_pos] = current_block[j];
        }
        for (int i = 0; i < size_of_block; ++i) {
            current_block[i] = aux[i];
        }
        for (int i = 0; i < size_of_block; ++i) {
            iv_final[i] = current_block[i];
        }
        free(aux);
    }

    FILE *out = fopen(cale_output, "w");
    fwrite(blocks, 1, total_blocksize, out);
    fclose(out);
    free(blocks);
    free(iv_final);
    free(key_final);
}
