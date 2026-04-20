/*
 * Program: BF1942_r.exe
 * Function: FUN_005928dd
 * Entry: 005928dd
 * Naming: address-based
 */


undefined4 * FUN_005928dd(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0057b9dd();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar1 + 0x1f0);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0057b9dd(uVar2);
    FUN_0057cc72(uVar2);
  }
  return (undefined4 *)0x0;
}


