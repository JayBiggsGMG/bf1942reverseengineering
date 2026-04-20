/*
 * Program: BF1942_r.exe
 * Function: FUN_004631b2
 * Entry: 004631b2
 * Naming: address-based
 */


undefined1 * FUN_004631b2(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = thunk_FUN_0047182a();
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_0047181d(uVar1);
  }
  return (undefined1 *)0x0;
}


