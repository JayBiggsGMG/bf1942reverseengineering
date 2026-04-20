/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf490
 * Entry: 008cf490
 * Naming: address-based
 */


void FUN_008cf490(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008cbcc0();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x34;
  }
  FUN_008cec11(param_2,1,param_3);
  *param_1 = iVar1 * 0x34 + *(int *)(in_ECX + 4);
  return;
}


