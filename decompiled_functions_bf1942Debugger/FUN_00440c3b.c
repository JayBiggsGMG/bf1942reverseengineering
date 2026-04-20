/*
 * Program: BF1942_r.exe
 * Function: FUN_00440c3b
 * Entry: 00440c3b
 * Naming: address-based
 */


undefined4 FUN_00440c3b(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_00470909(uVar1);
  }
  return 0;
}


