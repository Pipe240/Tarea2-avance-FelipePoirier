#include <stdio.h>
#include <string.h>
#include "../tdas/list.h"
#include "../tdas/map.h"

// Comparador para el Map (string orden alfabtico)
static int lower_than_string(void *a, void *b) {
    const char *sa = (const char*)a;
    const char *sb = (const char*)b;
    return strcmp(sa, sb) < 0;
}

int main(void) {
    // Prueba: 
    List *L = list_create();
    Map  *M = sorted_map_create(lower_than_string);

    if (!L || !M) {
        puts("ERROR: No pude crear List o Map. Revisa includes y archivos en tdas/");
        return 1;
    }

    puts("TDAs OK: proyecto compila y enlaza correctamente.");
    return 0;
}
