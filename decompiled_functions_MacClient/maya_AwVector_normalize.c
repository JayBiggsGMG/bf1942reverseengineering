/*
 * Program: Battlefield 1942
 * Function: maya::AwVector::normalize
 * Entry: 003bd0ac
 * Naming: semantic
 */


/* maya::AwVector::normalize() */

AwVector * __thiscall maya::AwVector::normalize(AwVector *this)

{
  double dVar1;
  
  dVar1 = *(double *)(this + 0x10) * *(double *)(this + 0x10) +
          *(double *)this * *(double *)this + *(double *)(this + 8) * *(double *)(this + 8);
  if (1e-20 < dVar1) {
    if (dVar1 <= 1.0) {
      dVar1 = 1.0 - dVar1;
    }
    else {
      dVar1 = dVar1 - 1.0;
    }
    if (2e-10 < dVar1) {
      dVar1 = (double)_sqrt();
      dVar1 = 1.0 / dVar1;
      *(double *)this = *(double *)this * dVar1;
      *(double *)(this + 8) = *(double *)(this + 8) * dVar1;
      *(double *)(this + 0x10) = *(double *)(this + 0x10) * dVar1;
    }
  }
  return this;
}


