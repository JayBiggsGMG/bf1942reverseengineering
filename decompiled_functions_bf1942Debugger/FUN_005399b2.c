/*
 * Program: BF1942_r.exe
 * Function: FUN_005399b2
 * Entry: 005399b2
 * Naming: address-based
 */


undefined4 FUN_005399b2(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar3 = FUN_0057b9dd();
    *(undefined4 *)(iVar3 + 0x244) = uVar1;
    *(undefined4 *)(iVar3 + 0x248) = uVar2;
  }
  return 0;
}


