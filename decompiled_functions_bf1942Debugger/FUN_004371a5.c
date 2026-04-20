/*
 * Program: BF1942_r.exe
 * Function: FUN_004371a5
 * Entry: 004371a5
 * Naming: address-based
 */


undefined1 * FUN_004371a5(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = thunk_FUN_0047342f();
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_0047aced(uVar1);
  }
  return (undefined1 *)0x0;
}


