/*
 * Program: BF1942_r.exe
 * Function: FUN_00571b14
 * Entry: 00571b14
 * Naming: address-based
 */


void FUN_00571b14(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0056a5a7();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 4;
  }
  FUN_00570ca9(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}


