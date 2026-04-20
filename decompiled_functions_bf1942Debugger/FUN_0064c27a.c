/*
 * Program: BF1942_r.exe
 * Function: FUN_0064c27a
 * Entry: 0064c27a
 * Naming: address-based
 */


void FUN_0064c27a(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00648bde();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x44;
  }
  FUN_0064be1a(param_2,1,param_3);
  *param_1 = iVar1 * 0x44 + *(int *)(in_ECX + 4);
  return;
}


