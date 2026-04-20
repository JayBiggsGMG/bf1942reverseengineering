/*
 * Program: BF1942_r.exe
 * Function: FUN_00620eea
 * Entry: 00620eea
 * Naming: address-based
 */


void FUN_00620eea(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0061bc21();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x14;
  }
  FUN_00620d11(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0x14;
  return;
}


