#ifndef ARCHIVOLIBRO_H_INCLUDED
#define ARCHIVOLIBRO_H_INCLUDED

#include "Libro.h"

class ArchivoLibro
{
public:
    bool guardarLibro(Libro libro);
    bool listarLibros();
};

#endif // ARCHIVOLIBRO_H_INCLUDED
