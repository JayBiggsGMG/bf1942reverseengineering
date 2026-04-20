/*
 * Program: BF1942_r.exe
 * Function: FUN_0043de97
 * Entry: 0043de97
 * Naming: address-based
 */


undefined4 FUN_0043de97(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_0047d928(uVar1);
  }
  return 0;
}


