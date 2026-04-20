/*
 * Program: BF1942_r.exe
 * Function: FUN_005521e1
 * Entry: 005521e1
 * Naming: address-based
 */


undefined1 * FUN_005521e1(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 *puVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    puVar3 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = (**(code **)(*(int *)(iVar2 + 0x200) + 0x60))();
    *puVar3 = uVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar2 = FUN_0057b9dd();
      (**(code **)(*(int *)(iVar2 + 0x200) + 0x5c))(uVar1);
    }
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


