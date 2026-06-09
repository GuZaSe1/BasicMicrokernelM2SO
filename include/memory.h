#pragma once
#include <stdint.h>

/* Inicializa o heap */
void memory_init(void);

/* Aloca memória usando Free List Allocator com política First Fit */
void *kmalloc(uint64_t size);

/* Libera memória e permite reutilização por meio da lista livre */
void kfree(void *ptr);

/* Informações */
uint64_t memory_used(void);
uint64_t memory_free(void);

uint64_t memory_total(void);