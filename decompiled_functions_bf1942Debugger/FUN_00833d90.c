/*
 * Program: BF1942_r.exe
 * Function: FUN_00833d90
 * Entry: 00833d90
 * Naming: address-based
 */


float10 FUN_00833d90(int param_1)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = *(int *)(in_ECX + 4);
  fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  return (float10)*(float *)(iVar1 + param_1 * 4) /
         ((fVar2 - (float10)*(float *)(in_ECX + 0x20)) * (float10)*(float *)(in_ECX + 0x24) +
         (float10)1.0);
}


