/*
 * Program: BF1942_r.exe
 * Function: FUN_0058df9b
 * Entry: 0058df9b
 * Naming: address-based
 */


undefined4 * FUN_0058df9b(void)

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
    *puVar5 = *(undefined4 *)(iVar4 + 0x23c);
    *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(iVar4 + 0x240);
    *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar4 + 0x244);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar5 = *(undefined4 **)(in_ECX + 0x20);
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar4 = FUN_0057b9dd();
      *(undefined4 *)(iVar4 + 0x23c) = uVar1;
      *(undefined4 *)(iVar4 + 0x240) = uVar2;
      *(undefined4 *)(iVar4 + 0x244) = uVar3;
    }
    puVar5 = (undefined4 *)0x0;
  }
  return puVar5;
}


