/*
 * Program: BF1942_r.exe
 * Function: FUN_008314e0
 * Entry: 008314e0
 * Naming: address-based
 */


void FUN_008314e0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = param_3;
  piVar2 = (int *)FUN_00619910(&param_3,&param_2);
  param_2 = *piVar2;
  if (param_2 != *(int *)(in_ECX + (iVar1 * 3 + 0x15) * 4)) {
    FUN_0083104f(&param_2,iVar1);
  }
  *param_1 = param_2;
  return;
}


