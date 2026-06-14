#ifndef SOCIO_H_INCLUDED
#define SOCIO_H_INCLUDED

#include "Fecha.h"

class Socio
{
private:
    int _codigoSocio;
    char _dni[9];
    char _nombre[30];
    char _apellido[30];
    char _telefono[20];
    char _direccion[50];
    char _email[50];
    Fecha _fechaNacimiento;

public:
    Socio();

    int getCodigoSocio();
    char* getDni();
    char* getNombre();
    char* getApellido();
    char* getTelefono();
    char* getDireccion();
    char* getEmail();
    Fecha getFechaNacimiento();

    void setCodigoSocio(int codigoSocio);
    void setDni(char dni[]);
    void setNombre(char nombre[]);
    void setApellido(char apellido[]);
    void setTelefono(char telefono[]);
    void setDireccion(char direccion[]);
    void setEmail(char email[]);
    void setFechaNacimiento(Fecha fechaNacimiento);
};


#endif // SOCIO_H_INCLUDED
