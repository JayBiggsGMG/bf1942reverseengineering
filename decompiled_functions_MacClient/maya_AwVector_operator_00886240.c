/*
 * Program: Battlefield 1942
 * Function: maya::AwVector::operator*
 * Entry: 00886240
 * Naming: semantic
 */


/* maya::AwVector::TEMPNAMEPLACEHOLDERVALUE(double) const */

void __thiscall maya::AwVector::operator*(AwVector *this,double param_1)

{
  double *in_r4;
  double dVar1;
  double dVar2;
  
  dVar1 = in_r4[1];
  dVar2 = in_r4[2];
  *(double *)this = *in_r4 * param_1;
  *(double *)(this + 8) = dVar1 * param_1;
  *(double *)(this + 0x10) = dVar2 * param_1;
  return;
}


