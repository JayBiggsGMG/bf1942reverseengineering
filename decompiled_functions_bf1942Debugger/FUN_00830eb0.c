/*
 * Program: BF1942_r.exe
 * Function: FUN_00830eb0
 * Entry: 00830eb0
 * Naming: address-based
 */


float10 FUN_00830eb0(int param_1)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = *(int *)(in_ECX + 0xd4 + param_1 * 4);
  if (iVar1 == 0) {
    fVar2 = (float10)1.0;
  }
  else {
    fVar2 = (float10)(*(int *)(in_ECX + 0xdc + param_1 * 4) / iVar1);
  }
  return fVar2;
}


