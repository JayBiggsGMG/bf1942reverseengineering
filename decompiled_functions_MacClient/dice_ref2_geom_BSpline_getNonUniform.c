/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getNonUniform
 * Entry: 0030094c
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getNonUniform(float) const */

double __thiscall dice::ref2::geom::BSpline::getNonUniform(BSpline *this,float param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  dVar2 = (double)getValidUniformParameter(this,param_1);
  uStack_34 = *(undefined4 *)(this + 0xc);
  iVar1 = (int)(dVar2 * (double)(float)((double)CONCAT44(local_38,uStack_34) - 4503599627370496.0));
  local_28 = (longlong)iVar1;
  uStack_2c = iVar1 + 1U ^ 0x80000000;
  dVar3 = (double)((float)((double)(CONCAT44(local_30,iVar1) ^ 0x80000000) - 4503601774854144.0) /
                  (float)((double)CONCAT44(local_38,uStack_34) - 4503599627370496.0));
  dVar2 = (double)((float)(dVar2 - dVar3) /
                  (float)((double)((float)((double)(CONCAT44(local_30,iVar1 + 1U) ^ 0x80000000) -
                                          4503601774854144.0) /
                                  (float)((double)CONCAT44(local_38,uStack_34) - 4503599627370496.0)
                                  ) - dVar3));
  getLengthInterval((int)&local_40);
  return (double)(local_40 * (float)(1.0 - dVar2) + (float)((double)local_3c * dVar2));
}


