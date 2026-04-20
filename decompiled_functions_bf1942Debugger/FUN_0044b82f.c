/*
 * Program: BF1942_r.exe
 * Function: FUN_0044b82f
 * Entry: 0044b82f
 * Naming: address-based
 */


undefined1 * FUN_0044b82f(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = thunk_FUN_00473428();
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_00473436(uVar1);
  }
  return (undefined1 *)0x0;
}


