/*
 * Program: BF1942_r.exe
 * Function: FUN_008e7cd8
 * Entry: 008e7cd8
 * Naming: address-based
 */


undefined1 FUN_008e7cd8(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar1 = FUN_008e7c3e(3);
    return uVar1;
  }
  return 0;
}


