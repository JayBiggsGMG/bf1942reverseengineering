/*
 * Program: BF1942_r.exe
 * Function: FUN_004d208e
 * Entry: 004d208e
 * Naming: address-based
 */


byte FUN_004d208e(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x54) == 0) {
    iVar1 = FUN_004d203e(param_1);
    if (iVar1 == -1) {
      return 0;
    }
    if (iVar1 == param_1) {
      return 1;
    }
  }
  iVar1 = FUN_004d2bf2(param_1 - iVar1);
  return -(iVar1 != 0) & 2;
}


