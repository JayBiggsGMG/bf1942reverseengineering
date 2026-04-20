/*
 * Program: BF1942_r.exe
 * Function: FUN_00603c1f
 * Entry: 00603c1f
 * Naming: address-based
 */


float10 FUN_00603c1f(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (param_1 == 0x20) {
    iVar2 = -1;
  }
  else {
    iVar2 = (1 << ((byte)param_1 & 0x1f)) + -1;
  }
  iVar1 = FUN_00603914(param_1);
  fVar3 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + (float10)4294967296.0;
  }
  fVar4 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar4 = fVar4 + (float10)4294967296.0;
  }
  return fVar3 / fVar4;
}


