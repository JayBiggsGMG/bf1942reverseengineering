/*
 * Program: BF1942_r.exe
 * Function: FUN_007927e6
 * Entry: 007927e6
 * Naming: address-based
 */


undefined4 FUN_007927e6(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_007857ed(uVar1);
  }
  return 0;
}


