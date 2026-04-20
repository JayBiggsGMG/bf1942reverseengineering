/*
 * Program: BF1942_r.exe
 * Function: FUN_007a6727
 * Entry: 007a6727
 * Naming: address-based
 */


void FUN_007a6727(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_007a55c5();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x1c;
  }
  FUN_007a6462(param_2,1,param_3);
  *param_1 = iVar1 * 0x1c + *(int *)(in_ECX + 4);
  return;
}


