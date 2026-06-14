#ifndef LIBRO_H_INCLUDED
#define LIBRO_H_INCLUDED

class Libro
{
private:
    int _codigoLibro;
    char _isbn[20];
    char _titulo[50];
    char _genero[30];
    int _cantidadEjemplares;
    int _anioPublicacion;

public:
    Libro();

    int getCodigoLibro();
    char* getISBN();
    char* getTitulo();
    char* getGenero();
    int getCantidadEjemplares();
    int getAnioPublicacion();

    void setCodigoLibro(int codigoLibro);
    void setISBN(char isbn[]);
    void setTitulo(char titulo[]);
    void setGenero(char genero[]);
    void setCantidadEjemplares(int cantidadEjemplares);
    void setAnioPublicacion(int anioPublicacion);
};

#endif // LIBRO_H_INCLUDED
