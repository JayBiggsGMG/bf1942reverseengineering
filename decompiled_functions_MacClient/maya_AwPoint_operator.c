/*
 * Program: Battlefield 1942
 * Function: maya::AwPoint::operator-
 * Entry: 0088627c
 * Naming: semantic
 */


/* maya::AwPoint::TEMPNAMEPLACEHOLDERVALUE(maya::AwPoint const&) const */

void __thiscall maya::AwPoint::operator-(AwPoint *this,AwPoint *param_1)

{
  double *in_r5;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if ((*(double *)(param_1 + 0x18) == 1.0) && (in_r5[3] == 1.0)) {
    dVar2 = *(double *)(param_1 + 8);
    dVar1 = in_r5[1];
    dVar4 = *(double *)(param_1 + 0x10);
    dVar3 = in_r5[2];
    *(double *)this = *(double *)param_1 - *in_r5;
    *(double *)(this + 8) = dVar2 - dVar1;
    *(double *)(this + 0x10) = dVar4 - dVar3;
  }
  else {
    cartesianSub(this);
  }
  return;
}


