/*
 * Program: Battlefield 1942
 * Function: dice::ref2::sincos
 * Entry: 0081b064
 * Naming: semantic
 */


/* dice::ref2::sincos(float, float&, float&) */

void __thiscall dice::ref2::sincos(ref2 *this,float param_1,float *param_2,float *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)param_1;
  dVar1 = 1000.0;
  if ((dVar2 <= 1000.0) && (dVar1 = dVar2, dVar2 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar2 = 1000.0;
  if ((dVar1 <= 1000.0) && (dVar2 = dVar1, dVar1 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar3 = (double)_sin(dVar2,this);
  dVar2 = 1000.0;
  *param_2 = (float)dVar3;
  if ((dVar1 <= 1000.0) && (dVar2 = dVar1, dVar1 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar1 = (double)_cos(dVar2);
  *param_3 = (float)dVar1;
  return;
}


