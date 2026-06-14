#include "Libro.h"
#include <cstring>

Libro::Libro()
{
    _codigoLibro = 0;
    _cantidadEjemplares = 0;
    _anioPublicacion = 0;
}

int Libro::getCodigoLibro()
{
    return _codigoLibro;
}

char* Libro::getISBN()
{
    return _isbn;
}

char* Libro::getTitulo()
{
    return _titulo;
}

char* Libro::getGenero()
{
    return _genero;
}

int Libro::getCantidadEjemplares()
{
    return _cantidadEjemplares;
}

int Libro::getAnioPublicacion()
{
    return _anioPublicacion;
}

void Libro::setCodigoLibro(int codigoLibro)
{
    _codigoLibro = codigoLibro;
}

void Libro::setISBN(char isbn[])
{
    strcpy(_isbn, isbn);
}

void Libro::setTitulo(char titulo[])
{
    strcpy(_titulo, titulo);
}

void Libro::setGenero(char genero[])
{
    strcpy(_genero, genero);
}

void Libro::setCantidadEjemplares(int cantidadEjemplares)
{
    _cantidadEjemplares = cantidadEjemplares;
}

void Libro::setAnioPublicacion(int anioPublicacion)
{
    _anioPublicacion = anioPublicacion;
}
