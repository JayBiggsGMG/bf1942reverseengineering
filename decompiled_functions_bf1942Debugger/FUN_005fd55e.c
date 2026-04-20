/*
 * Program: BF1942_r.exe
 * Function: FUN_005fd55e
 * Entry: 005fd55e
 * Naming: address-based
 */


float10 FUN_005fd55e(void)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  
  iVar1 = (**(code **)(*in_ECX + 0x10))();
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 8))(0x8c230);
  fabs((double)(float)in_ECX[0x28]);
  fVar2 = (float10)FUN_005fd338();
  return fVar2 * (float10)*(float *)((-(uint)(iVar1 != 0) & iVar1 - 0x260U) + 0x418);
}


