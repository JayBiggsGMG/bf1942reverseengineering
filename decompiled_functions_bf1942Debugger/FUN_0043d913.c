/*
 * Program: BF1942_r.exe
 * Function: FUN_0043d913
 * Entry: 0043d913
 * Naming: address-based
 */


undefined4 * FUN_0043d913(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar4 = *(int *)(DAT_00c1c248 + 0x128);
    puVar5 = (undefined4 *)(in_ECX + 0xa4);
    *puVar5 = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(iVar4 + 0x50);
    *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar4 + 0x54);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar5 = *(undefined4 **)(in_ECX + 0x20);
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar4 = *(int *)(DAT_00c1c248 + 0x128);
      *(undefined4 *)(iVar4 + 0x4c) = uVar1;
      *(undefined4 *)(iVar4 + 0x50) = uVar2;
      *(undefined4 *)(iVar4 + 0x54) = uVar3;
    }
    puVar5 = (undefined4 *)0x0;
  }
  return puVar5;
}


