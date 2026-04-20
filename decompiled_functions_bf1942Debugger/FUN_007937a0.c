/*
 * Program: BF1942_r.exe
 * Function: FUN_007937a0
 * Entry: 007937a0
 * Naming: address-based
 */


undefined4 FUN_007937a0(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0079c132(uVar1);
  }
  return 0;
}


