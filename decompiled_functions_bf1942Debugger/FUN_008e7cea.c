/*
 * Program: BF1942_r.exe
 * Function: FUN_008e7cea
 * Entry: 008e7cea
 * Naming: address-based
 */


undefined1 FUN_008e7cea(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar1 = FUN_008e7c3e(4);
    return uVar1;
  }
  return 0;
}


