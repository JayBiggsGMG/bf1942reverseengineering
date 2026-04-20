/*
 * Program: BF1942_r.exe
 * Function: FUN_00654089
 * Entry: 00654089
 * Naming: address-based
 */


undefined1 * FUN_00654089(void)

{
  undefined1 uVar1;
  int *piVar2;
  int in_ECX;
  undefined1 *puVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar2 = (int *)FUN_0064f36a();
    puVar3 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = (**(code **)(*piVar2 + 0xb8))();
    *puVar3 = uVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      piVar2 = (int *)FUN_0064f36a();
      (**(code **)(*piVar2 + 0xb4))(uVar1);
    }
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


