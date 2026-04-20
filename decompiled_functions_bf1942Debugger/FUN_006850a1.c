/*
 * Program: BF1942_r.exe
 * Function: FUN_006850a1
 * Entry: 006850a1
 * Naming: address-based
 */


undefined4 FUN_006850a1(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    puVar4 = *(undefined4 **)(in_ECX + 0x20);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar5 = DAT_00c68d68;
    puVar4 = (undefined4 *)(DAT_00c68d68 + 0x84);
    *(undefined4 *)(DAT_00c68d68 + 0x80) = uVar1;
    *puVar4 = uVar2;
    *(undefined4 *)(iVar5 + 0x88) = uVar3;
  }
  return 0;
}


