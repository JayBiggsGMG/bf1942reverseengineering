/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ea2a
 * Entry: 0075ea2a
 * Naming: address-based
 */


void FUN_0075ea2a(float *param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = (float10)FUN_0075e734(param_2);
  iVar2 = (**(code **)(*in_ECX + 0x20))((float)fVar3);
  fVar1 = (float)fVar3 - (float)iVar2;
  fVar3 = (float10)FUN_00736bc8(fVar1);
  fVar4 = (float10)FUN_00736bc8(fVar1);
  fVar5 = (float10)FUN_00736bc8(fVar1);
  *param_1 = (float)fVar3;
  param_1[1] = (float)fVar4;
  param_1[2] = (float)fVar5;
  return;
}


