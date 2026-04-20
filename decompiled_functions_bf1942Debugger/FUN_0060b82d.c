/*
 * Program: BF1942_r.exe
 * Function: FUN_0060b82d
 * Entry: 0060b82d
 * Naming: address-based
 */


undefined1 * FUN_0060b82d(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    uVar1 = **(undefined1 **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = FUN_00605733(uVar1);
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  return (undefined1 *)0x0;
}


