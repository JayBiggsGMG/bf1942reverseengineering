/*
 * Program: BF1942_r.exe
 * Function: FUN_0046c5ea
 * Entry: 0046c5ea
 * Naming: address-based
 */


undefined4 * FUN_0046c5ea(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    if (DAT_00c285dc == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*DAT_00c285dc + 0x50))();
    }
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar2 + 0xc4);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    if (DAT_00c285dc == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*DAT_00c285dc + 0x50))();
    }
    *(undefined4 *)(iVar2 + 0xc4) = uVar1;
  }
  return (undefined4 *)0x0;
}


