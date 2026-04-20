/*
 * Program: BF1942_r.exe
 * Function: FUN_004e5a30
 * Entry: 004e5a30
 * Naming: address-based
 */


float10 FUN_004e5a30(float param_1)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  float10 fVar2;
  float10 fVar3;
  
  if (in_EDX == 0x20) {
    iVar1 = -1;
  }
  else {
    iVar1 = (1 << ((byte)in_EDX & 0x1f)) + -1;
  }
  fVar2 = (float10)in_ECX;
  if (in_ECX < 0) {
    fVar2 = fVar2 + (float10)4294967296.0;
  }
  fVar3 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + (float10)4294967296.0;
  }
  return ((fVar2 / fVar3 + fVar2 / fVar3) - (float10)1.0) * (float10)param_1;
}


