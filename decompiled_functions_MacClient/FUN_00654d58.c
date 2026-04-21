/*
 * Program: Battlefield 1942
 * Function: FUN_00654d58
 * Entry: 00654d58
 * Naming: address-based
 */


undefined8 FUN_00654d58(undefined1 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_30 [12];
  
  *(undefined1 *)(param_3 * 0x40 + *(int *)(param_1 + 0x14) + param_2) = *param_1;
  uVar6 = *(uint *)(&DAT_0000c4a8 + *(int *)(param_1 + 0x24));
  while( true ) {
    if ((int)uVar6 < *(int *)(&DAT_0000c4a4 + *(int *)(param_1 + 0x24))) break;
    iVar3 = *(int *)(param_1 + 0x20);
    iVar4 = *(int *)(param_1 + 0x18);
    piVar2 = (int *)dice::bf::ai::LocalMap::getLevelMap
                              (*(LocalMap **)(*(int *)(param_1 + 0x24) + 0x34),uVar6);
    local_30[1] = 0;
    local_30[0] = param_2 + iVar4;
    local_30[2] = param_3 + iVar3;
    iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,local_30);
    if (iVar3 == 0) break;
    uVar6 = uVar6 - 1;
  }
  if (*(uint *)(param_1 + 4) < uVar6) {
    *(uint *)(param_1 + 4) = uVar6;
    iVar3 = _abs(0x20 - param_3);
    iVar4 = _abs(0x20 - param_2);
    uVar5 = ~((1 << (uVar6 & 0x3f)) - 1U);
    *(int *)(param_1 + 0x10) = iVar4 + iVar3;
    uVar1 = (int)(-uVar6 | uVar6) >> 0x1f;
    uVar6 = 1 << (uVar6 - 1 & 0x3f);
    *(uint *)(param_1 + 8) = (param_2 & uVar5) + (uVar6 & uVar1);
    *(uint *)(param_1 + 0xc) = (param_3 & uVar5) + (uVar6 & uVar1);
  }
  else if (uVar6 == *(uint *)(param_1 + 4)) {
    iVar3 = _abs(0x20 - param_3);
    iVar4 = _abs(0x20 - param_2);
    if ((uint)(iVar4 + iVar3) < *(uint *)(param_1 + 0x10)) {
      *(int *)(param_1 + 0x10) = iVar4 + iVar3;
      uVar5 = ~((1 << (uVar6 & 0x3f)) - 1U);
      uVar1 = (int)(-uVar6 | uVar6) >> 0x1f;
      uVar6 = 1 << (uVar6 - 1 & 0x3f);
      *(uint *)(param_1 + 8) = (param_2 & uVar5) + (uVar6 & uVar1);
      *(uint *)(param_1 + 0xc) = (param_3 & uVar5) + (uVar6 & uVar1);
    }
  }
  return 1;
}


