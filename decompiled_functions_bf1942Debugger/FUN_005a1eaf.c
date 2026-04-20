/*
 * Program: BF1942_r.exe
 * Function: FUN_005a1eaf
 * Entry: 005a1eaf
 * Naming: address-based
 */


undefined4 * FUN_005a1eaf(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0057b9dd();
    uVar2 = (**(code **)(*(int *)(iVar1 + 0x260) + 0x10))();
    *(undefined4 *)(in_ECX + 0xa4) = uVar2;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar1 = FUN_0057b9dd();
    (**(code **)(*(int *)(iVar1 + 0x260) + 0xc))(uVar2);
  }
  return (undefined4 *)0x0;
}


