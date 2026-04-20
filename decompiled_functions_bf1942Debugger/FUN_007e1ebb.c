/*
 * Program: BF1942_r.exe
 * Function: FUN_007e1ebb
 * Entry: 007e1ebb
 * Naming: address-based
 */


undefined4 * FUN_007e1ebb(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    iVar1 = **(int **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_007ff5c1();
    iVar2 = FUN_00801063();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar2 + 0x9c + iVar1 * 4);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


