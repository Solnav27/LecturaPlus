#include "Socio.h"
#include <cstring>

Socio::Socio()
{
    _codigoSocio = 0;
}

int Socio::getCodigoSocio()
{
    return _codigoSocio;
}

char* Socio::getDni()
{
    return _dni;
}

char* Socio::getNombre()
{
    return _nombre;
}

char* Socio::getApellido()
{
    return _apellido;
}

char* Socio::getTelefono()
{
    return _telefono;
}

char* Socio::getDireccion()
{
    return _direccion;
}

char* Socio::getEmail()
{
    return _email;
}

Fecha Socio::getFechaNacimiento()
{
    return _fechaNacimiento;
}

void Socio::setCodigoSocio(int codigoSocio)
{
    _codigoSocio = codigoSocio;
}

void Socio::setDni(char dni[])
{
    strcpy(_dni, dni);
}

void Socio::setNombre(char nombre[])
{
    strcpy(_nombre, nombre);
}

void Socio::setApellido(char apellido[])
{
    strcpy(_apellido, apellido);
}

void Socio::setTelefono(char telefono[])
{
    strcpy(_telefono, telefono);
}

void Socio::setDireccion(char direccion[])
{
    strcpy(_direccion, direccion);
}

void Socio::setEmail(char email[])
{
    strcpy(_email, email);
}

void Socio::setFechaNacimiento(Fecha fechaNacimiento)
{
    _fechaNacimiento = fechaNacimiento;
}
