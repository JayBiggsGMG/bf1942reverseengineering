/*
 * Program: BF1942_r.exe
 * Function: FUN_0066119d
 * Entry: 0066119d
 * Naming: address-based
 */


undefined4 * FUN_0066119d(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0065d12d();
    puVar3 = (undefined4 *)(in_ECX + 0xa4);
    *puVar3 = *(undefined4 *)(iVar2 + 0x70);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar2 = FUN_0065d12d();
      *(undefined4 *)(iVar2 + 0x70) = uVar1;
      FUN_00713e7a();
    }
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}


