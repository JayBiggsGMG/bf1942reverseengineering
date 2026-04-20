/*
 * Program: BF1942_r.exe
 * Function: FUN_005924ea
 * Entry: 005924ea
 * Naming: address-based
 */


undefined1 * FUN_005924ea(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(iVar2 + 0x1e5);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_0057b9dd();
    *(undefined1 *)(iVar2 + 0x1e5) = uVar1;
  }
  return (undefined1 *)0x0;
}


