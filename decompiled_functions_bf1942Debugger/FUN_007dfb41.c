/*
 * Program: BF1942_r.exe
 * Function: FUN_007dfb41
 * Entry: 007dfb41
 * Naming: address-based
 */


undefined4 * FUN_007dfb41(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    iVar1 = **(int **)(in_ECX + 0x20);
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_007ff5c1();
    iVar3 = FUN_00801063();
    *(undefined4 *)(iVar3 + 0x78 + iVar1 * 4) = uVar2;
    *(undefined4 *)(iVar3 + 0x70 + iVar1 * 4) = uVar2;
    *(undefined4 *)(in_ECX + 0xa4) = uVar2;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


