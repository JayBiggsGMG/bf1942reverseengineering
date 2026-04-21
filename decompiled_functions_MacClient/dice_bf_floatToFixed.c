/*
 * Program: Battlefield 1942
 * Function: dice::bf::floatToFixed
 * Entry: 0088d2a0
 * Naming: semantic
 */


/* dice::bf::floatToFixed(float, int, float) */

void __thiscall dice::bf::floatToFixed(bf *this,float param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  
  fVar1 = param_1 / param_3;
  if (1.0 < param_1 / param_3) {
    fVar1 = 1.0;
  }
  if (fVar1 < -1.0) {
    fVar1 = -1.0;
  }
  iVar2 = -1;
  if (param_2 != 0x20) {
    iVar2 = (1 << (param_2 & 0x3fU)) + -1;
  }
  FUN_007a4420((double)((fVar1 + 1.0) * 0.5 *
                       (float)((double)CONCAT44(0x43300000,iVar2) - 4503599627370496.0)));
  return;
}


