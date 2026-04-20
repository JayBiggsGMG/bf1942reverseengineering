/*
 * Program: BF1942_r.exe
 * Function: FUN_0055e9b6
 * Entry: 0055e9b6
 * Naming: address-based
 */


undefined4 * FUN_0055e9b6(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar2 + 0x30c);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_0057b9dd();
    *(undefined4 *)(iVar2 + 0x30c) = uVar1;
  }
  return (undefined4 *)0x0;
}


