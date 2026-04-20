/*
 * Program: BF1942_r.exe
 * Function: FUN_00791aa1
 * Entry: 00791aa1
 * Naming: address-based
 */


undefined4 FUN_00791aa1(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_00789f26(uVar1);
  }
  return 0;
}


