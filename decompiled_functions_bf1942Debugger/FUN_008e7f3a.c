/*
 * Program: BF1942_r.exe
 * Function: FUN_008e7f3a
 * Entry: 008e7f3a
 * Naming: address-based
 */


void FUN_008e7f3a(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008e3f6c();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_008e5aca(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


