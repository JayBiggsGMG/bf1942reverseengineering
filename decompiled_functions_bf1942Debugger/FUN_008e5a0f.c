/*
 * Program: BF1942_r.exe
 * Function: FUN_008e5a0f
 * Entry: 008e5a0f
 * Naming: address-based
 */


undefined1 FUN_008e5a0f(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x60)) {
    do {
      FUN_008e560e(iVar1,param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x60));
  }
  return 1;
}


