/*
 * Program: BF1942_r.exe
 * Function: FUN_005861a0
 * Entry: 005861a0
 * Naming: address-based
 */


undefined4 * FUN_005861a0(void)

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
    *puVar5 = *(undefined4 *)(iVar4 + 0xd0);
    *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(iVar4 + 0xd4);
    *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar4 + 0xd8);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar5 = *(undefined4 **)(in_ECX + 0x20);
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar4 = FUN_0057b9dd();
      *(undefined4 *)(iVar4 + 0xd0) = uVar1;
      *(undefined4 *)(iVar4 + 0xd4) = uVar2;
      *(undefined4 *)(iVar4 + 0xd8) = uVar3;
    }
    puVar5 = (undefined4 *)0x0;
  }
  return puVar5;
}


