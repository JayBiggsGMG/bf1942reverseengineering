/*
 * Program: BF1942_r.exe
 * Function: FUN_00669854
 * Entry: 00669854
 * Naming: address-based
 */


undefined4 FUN_00669854(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_006af5c9();
    *(undefined4 *)(iVar2 + 0x34) = uVar1;
  }
  return 0;
}


