/*
 * Program: BF1942_r.exe
 * Function: FUN_008263e1
 * Entry: 008263e1
 * Naming: address-based
 */


void FUN_008263e1(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 1;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
  if (1 < iVar1 + 1) {
    puVar4 = (undefined4 *)(in_ECX + 0xb8);
    do {
      uVar2 = FUN_008a8eda(*(undefined4 *)(in_ECX + 200),0,0,DAT_00bfdc04,DAT_00bfdc08);
      *puVar4 = uVar2;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
    } while (iVar3 < iVar1 + 1);
  }
  return;
}


