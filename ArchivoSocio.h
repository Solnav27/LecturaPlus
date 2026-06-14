#ifndef ARCHIVOSOCIO_H_INCLUDED
#define ARCHIVOSOCIO_H_INCLUDED

#include "Socio.h"

class ArchivoSocio
{
public:
    bool guardarSocio(Socio socio);
    bool listarSocios();
};

#endif // ARCHIVOSOCIO_H_INCLUDED
