/*
 * Program: BF1942_r.exe
 * Function: FUN_0043e28a
 * Entry: 0043e28a
 * Naming: address-based
 */


undefined4 FUN_0043e28a(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_00471b9e(uVar1);
  }
  return 0;
}


