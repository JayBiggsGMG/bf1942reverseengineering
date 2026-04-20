/*
 * Program: BF1942_r.exe
 * Function: FUN_0059a3a2
 * Entry: 0059a3a2
 * Naming: address-based
 */


undefined4 * FUN_0059a3a2(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x5c8);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0057b9dd();
    FUN_006b782d(uVar1);
  }
  return (undefined4 *)0x0;
}


