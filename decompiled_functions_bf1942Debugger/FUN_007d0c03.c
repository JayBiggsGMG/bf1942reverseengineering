/*
 * Program: BF1942_r.exe
 * Function: FUN_007d0c03
 * Entry: 007d0c03
 * Naming: address-based
 */


undefined1 * FUN_007d0c03(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar3 = FUN_0080d715();
    uVar2 = (**(code **)(*(int *)(iVar3 + 4) + 0x10))(uVar1);
    *(undefined1 *)(in_ECX + 0xa4) = uVar2;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  return (undefined1 *)0x0;
}


