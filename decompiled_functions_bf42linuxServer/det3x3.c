// Original: det3x3
// Cleaned: det3x3
// Address: 0x08338000


/* maya::AwMatrix::det3x3() const */

longdouble __thiscall maya::AwMatrix::det3x3(AwMatrix *this)

{
  return ((longdouble)*(double *)(this + 0x20) * (longdouble)*(double *)(this + 0x48) -
         (longdouble)*(double *)(this + 0x40) * (longdouble)*(double *)(this + 0x28)) *
         (longdouble)*(double *)(this + 0x10) +
         (((longdouble)*(double *)(this + 0x28) * (longdouble)*(double *)(this + 0x50) -
          (longdouble)*(double *)(this + 0x48) * (longdouble)*(double *)(this + 0x30)) *
          (longdouble)*(double *)this -
         ((longdouble)*(double *)(this + 0x50) * (longdouble)*(double *)(this + 0x20) -
         (longdouble)*(double *)(this + 0x30) * (longdouble)*(double *)(this + 0x40)) *
         (longdouble)*(double *)(this + 8));
}

