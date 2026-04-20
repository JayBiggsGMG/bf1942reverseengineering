/*
 * Program: BF1942_r.exe
 * Function: FUN_00448e05
 * Entry: 00448e05
 * Naming: address-based
 */


undefined4 * FUN_00448e05(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = thunk_FUN_00472eea();
    *(undefined4 *)(in_ECX + 0xa4) = uVar1;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_00472e39(uVar1);
  }
  return (undefined4 *)0x0;
}


