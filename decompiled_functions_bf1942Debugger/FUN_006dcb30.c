/*
 * Program: BF1942_r.exe
 * Function: FUN_006dcb30
 * Entry: 006dcb30
 * Naming: address-based
 */


void FUN_006dcb30(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006dad6b();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 5;
  }
  FUN_006dc913(param_2,1,param_3);
  *param_1 = iVar1 * 0x20 + *(int *)(in_ECX + 4);
  return;
}


