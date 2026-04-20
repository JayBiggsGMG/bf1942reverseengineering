/*
 * Program: BF1942_r.exe
 * Function: FUN_007e02ef
 * Entry: 007e02ef
 * Naming: address-based
 */


undefined1 * FUN_007e02ef(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    iVar1 = **(int **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_007ff5c1();
    iVar2 = FUN_00801063();
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(iVar2 + 0x18b + iVar1);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  return (undefined1 *)0x0;
}


