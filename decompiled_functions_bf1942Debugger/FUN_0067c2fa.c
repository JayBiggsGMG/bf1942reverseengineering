/*
 * Program: BF1942_r.exe
 * Function: FUN_0067c2fa
 * Entry: 0067c2fa
 * Naming: address-based
 */


undefined1 * FUN_0067c2fa(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_006b4568();
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(iVar2 + 0x329);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_006b4568();
    *(undefined1 *)(iVar2 + 0x329) = uVar1;
  }
  return (undefined1 *)0x0;
}


