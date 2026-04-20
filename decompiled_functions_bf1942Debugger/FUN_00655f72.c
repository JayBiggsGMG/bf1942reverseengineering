/*
 * Program: BF1942_r.exe
 * Function: FUN_00655f72
 * Entry: 00655f72
 * Naming: address-based
 */


undefined1 * FUN_00655f72(void)

{
  undefined1 uVar1;
  int *piVar2;
  int in_ECX;
  undefined1 *puVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar2 = (int *)FUN_0064f41c();
    puVar3 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = (**(code **)(*piVar2 + 0x60))();
    *puVar3 = uVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      piVar2 = (int *)FUN_0064f41c();
      (**(code **)(*piVar2 + 0x5c))(uVar1);
    }
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


