/*
 * Program: BF1942_r.exe
 * Function: FUN_005fd509
 * Entry: 005fd509
 * Naming: address-based
 */


float10 FUN_005fd509(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  float10 fVar4;
  
  iVar2 = (**(code **)(*in_ECX + 0x10))();
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 8))(0x8c230);
  uVar3 = -(uint)(iVar2 != 0) & iVar2 - 0x260U;
  fVar1 = *(float *)(uVar3 + 0x414);
  fVar4 = (float10)FUN_005fd338((float)in_ECX[0x2f] / (float)*(int *)(uVar3 + 0x410));
  return (float10)(fVar1 * 3.5) / fVar4;
}


