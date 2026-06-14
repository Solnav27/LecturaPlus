#ifndef PRESTAMO_H_INCLUDED
#define PRESTAMO_H_INCLUDED

#include "Fecha.h"

class Prestamo
{
private:
    int _codigoPrestamo;
    int _codigoLibro;
    int _codigoSocio;
    Fecha _fechaPrestamo;

public:
    Prestamo();

    int getCodigoPrestamo();
    int getCodigoLibro();
    int getCodigoSocio();
    Fecha getFechaPrestamo();

    void setCodigoPrestamo(int codigoPrestamo);
    void setCodigoLibro(int codigoLibro);
    void setCodigoSocio(int codigoSocio);
    void setFechaPrestamo(Fecha fechaPrestamo);
};

#endif
Prestamo.cpp
#include "Prestamo.h"

Prestamo::Prestamo()
{
    _codigoPrestamo = 0;
    _codigoLibro = 0;
    _codigoSocio = 0;
}

int Prestamo::getCodigoPrestamo()
{
    return _codigoPrestamo;
}

int Prestamo::getCodigoLibro()
{
    return _codigoLibro;
}

int Prestamo::getCodigoSocio()
{
    return _codigoSocio;
}

Fecha Prestamo::getFechaPrestamo()
{
    return _fechaPrestamo;
}

void Prestamo::setCodigoPrestamo(int codigoPrestamo)
{
    _codigoPrestamo = codigoPrestamo;
}

void Prestamo::setCodigoLibro(int codigoLibro)
{
    _codigoLibro = codigoLibro;
}

void Prestamo::setCodigoSocio(int codigoSocio)
{
    _codigoSocio = codigoSocio;
}

void Prestamo::setFechaPrestamo(Fecha fechaPrestamo)
{
    _fechaPrestamo = fechaPrestamo;
}
