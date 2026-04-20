/*
 * Program: BF1942_r.exe
 * Function: FUN_004455ad
 * Entry: 004455ad
 * Naming: address-based
 */


undefined4 * FUN_004455ad(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(DAT_00c1c248 + 0x530);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    iVar1 = **(int **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    if (0x40 < iVar1) {
      iVar1 = 0x40;
    }
    *(int *)(DAT_00c1c248 + 0x530) = iVar1;
  }
  return (undefined4 *)0x0;
}


