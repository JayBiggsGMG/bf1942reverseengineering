/*
 * Program: BF1942_r.exe
 * Function: FUN_0044df77
 * Entry: 0044df77
 * Naming: address-based
 */


undefined1 * FUN_0044df77(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    thunk_FUN_00433102();
    uVar1 = thunk_FUN_0042b137();
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  return (undefined1 *)0x0;
}


