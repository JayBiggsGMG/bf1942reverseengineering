/*
 * Program: BF1942_r.exe
 * Function: FUN_005544c9
 * Entry: 005544c9
 * Naming: address-based
 */


undefined4 * FUN_005544c9(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar4 = FUN_0057b9dd();
    puVar5 = (undefined4 *)(in_ECX + 0xa4);
    *puVar5 = *(undefined4 *)(iVar4 + 0x244);
    *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(iVar4 + 0x248);
    *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar4 + 0x24c);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar5 = *(undefined4 **)(in_ECX + 0x20);
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar4 = FUN_0057b9dd();
      *(undefined4 *)(iVar4 + 0x244) = uVar1;
      *(undefined4 *)(iVar4 + 0x248) = uVar2;
      *(undefined4 *)(iVar4 + 0x24c) = uVar3;
    }
    puVar5 = (undefined4 *)0x0;
  }
  return puVar5;
}


