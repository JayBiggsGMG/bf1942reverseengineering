/*
 * Program: BF1942_r.exe
 * Function: FUN_0046c0d1
 * Entry: 0046c0d1
 * Naming: address-based
 */


undefined1 * FUN_0046c0d1(void)

{
  undefined1 uVar1;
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
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(iVar2 + 0xa9);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    if (DAT_00c285dc == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*DAT_00c285dc + 0x50))();
    }
    *(undefined1 *)(iVar2 + 0xa9) = uVar1;
  }
  return (undefined1 *)0x0;
}


