/*
 * Program: BF1942_r.exe
 * Function: FUN_007ca686
 * Entry: 007ca686
 * Naming: address-based
 */


undefined4 * FUN_007ca686(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_00818b12();
    iVar2 = FUN_00818b20();
    puVar3 = (undefined4 *)(in_ECX + 0xa4);
    *puVar3 = *(undefined4 *)(iVar2 + 0x20);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      FUN_00818b12();
      iVar2 = FUN_00818b20();
      *(undefined4 *)(iVar2 + 0x20) = uVar1;
    }
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}


