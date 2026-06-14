#ifndef PAGO_H_INCLUDED
#define PAGO_H_INCLUDED

#include "Fecha.h"

class Pago
{
private:
    int _codigoPago;
    int _codigoSocio;
    Fecha _fechaPago;
    float _importe;

public:
    Pago();

    int getCodigoPago();
    int getCodigoSocio();
    Fecha getFechaPago();
    float getImporte();

    void setCodigoPago(int codigoPago);
    void setCodigoSocio(int codigoSocio);
    void setFechaPago(Fecha fechaPago);
    void setImporte(float importe);
};

#endif
