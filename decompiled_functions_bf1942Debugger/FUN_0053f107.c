/*
 * Program: BF1942_r.exe
 * Function: FUN_0053f107
 * Entry: 0053f107
 * Naming: address-based
 */


undefined4 FUN_0053f107(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    uVar3 = **(undefined4 **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar4 = FUN_0057b9dd();
    *(undefined4 *)(iVar4 + 0x58c) = uVar1;
    *(undefined4 *)(iVar4 + 0x590) = uVar2;
    *(undefined4 *)(iVar4 + 0x594) = uVar3;
  }
  return 0;
}


