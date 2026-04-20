/*
 * Program: Battlefield 1942
 * Function: maya::AwVector::operator-
 * Entry: 008861f8
 * Naming: semantic
 */


/* maya::AwVector::TEMPNAMEPLACEHOLDERVALUE(maya::AwVector const&) const */

void __thiscall maya::AwVector::operator-(AwVector *this,AwVector *param_1)

{
  double *in_r5;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar2 = *(double *)(param_1 + 8);
  dVar1 = in_r5[1];
  dVar4 = *(double *)(param_1 + 0x10);
  dVar3 = in_r5[2];
  *(double *)this = *(double *)param_1 - *in_r5;
  *(double *)(this + 8) = dVar2 - dVar1;
  *(double *)(this + 0x10) = dVar4 - dVar3;
  return;
}


