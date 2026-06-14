#include "Pago.h"

Pago::Pago()
{
    _codigoPago = 0;
    _codigoSocio = 0;
    _importe = 0;
}

int Pago::getCodigoPago()
{
    return _codigoPago;
}

int Pago::getCodigoSocio()
{
    return _codigoSocio;
}

Fecha Pago::getFechaPago()
{
    return _fechaPago;
}

float Pago::getImporte()
{
    return _importe;
}

void Pago::setCodigoPago(int codigoPago)
{
    _codigoPago = codigoPago;
}

void Pago::setCodigoSocio(int codigoSocio)
{
    _codigoSocio = codigoSocio;
}

void Pago::setFechaPago(Fecha fechaPago)
{
    _fechaPago = fechaPago;
}

void Pago::setImporte(float importe)
{
    _importe = importe;
}
