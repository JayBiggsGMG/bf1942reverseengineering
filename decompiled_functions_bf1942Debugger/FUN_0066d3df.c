/*
 * Program: BF1942_r.exe
 * Function: FUN_0066d3df
 * Entry: 0066d3df
 * Naming: address-based
 */


undefined4 * FUN_0066d3df(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar5 = DAT_00c56f84;
    puVar6 = (undefined4 *)(in_ECX + 0xa4);
    puVar1 = (undefined4 *)(DAT_00c56f84 + 0x40);
    *puVar6 = *(undefined4 *)(DAT_00c56f84 + 0x3c);
    *(undefined4 *)(in_ECX + 0xa8) = *puVar1;
    *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar5 + 0x44);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar6 = *(undefined4 **)(in_ECX + 0x20);
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar5 = DAT_00c56f84;
      puVar6 = (undefined4 *)(DAT_00c56f84 + 0x40);
      *(undefined4 *)(DAT_00c56f84 + 0x3c) = uVar2;
      *puVar6 = uVar3;
      *(undefined4 *)(iVar5 + 0x44) = uVar4;
    }
    puVar6 = (undefined4 *)0x0;
  }
  return puVar6;
}


