/*
 * Program: BF1942_r.exe
 * Function: FUN_004f72f8
 * Entry: 004f72f8
 * Naming: address-based
 */


void FUN_004f72f8(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004f5dcb();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 4;
  }
  FUN_004f6b57(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}


