/*
 * Program: BF1942_r.exe
 * Function: FUN_00968610
 * Entry: 00968610
 * Naming: address-based
 */


undefined4 FUN_00968610(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(int *)(param_1 + 0xc) < 0) &&
     ((*(int *)(in_ECX + 0x20) < 0 || (*(int *)(param_1 + 0x14) != *(int *)(in_ECX + 0x20))))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


