/*
 * Program: BF1942_r.exe
 * Function: FUN_007df096
 * Entry: 007df096
 * Naming: address-based
 */


undefined4 * FUN_007df096(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_007ff5c1();
    iVar1 = FUN_00801063();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar1 + 0x114);
    *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(iVar1 + 0x118);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


