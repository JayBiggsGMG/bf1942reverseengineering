/*
 * Program: BF1942_r.exe
 * Function: FUN_0079546f
 * Entry: 0079546f
 * Naming: address-based
 */


undefined4 FUN_0079546f(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_007741ef(uVar1);
  }
  return 0;
}


