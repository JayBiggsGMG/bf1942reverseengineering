// Function: FUN_005f6f30
// Address: 005f6f30


void __thiscall FUN_005f6f30(uint *param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  puVar2 = &DAT_00912f98;
  puVar6 = param_1 + 0x13;
  do {
    iVar7 = 0x100;
    do {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while ((int)puVar2 < 0x913f98);
  iVar7 = 0;
  puVar2 = &DAT_00912f50;
  puVar6 = param_1;
  do {
    puVar6 = puVar6 + 1;
    puVar1 = (undefined1 *)(iVar7 + param_2);
    iVar3 = iVar7 + 1;
    if ((int)param_3 <= iVar3) {
      iVar3 = 0;
    }
    iVar4 = iVar3 + 1;
    if ((int)param_3 <= iVar4) {
      iVar4 = 0;
    }
    iVar5 = iVar4 + 1;
    if ((int)param_3 <= iVar5) {
      iVar5 = 0;
    }
    iVar7 = iVar5 + 1;
    if ((int)param_3 <= iVar7) {
      iVar7 = 0;
    }
    *puVar6 = *puVar2 ^ CONCAT31(CONCAT21(CONCAT11(*puVar1,*(undefined1 *)(iVar3 + param_2)),
                                          *(undefined1 *)(iVar4 + param_2)),
                                 *(undefined1 *)(iVar5 + param_2));
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x912f98);
  param_3 = 0;
  param_2 = 0;
  iVar7 = 9;
  puVar6 = param_1;
  do {
    FUN_005f6e00(&param_3,&param_2);
    puVar6[1] = param_3;
    puVar6[2] = param_2;
    iVar7 = iVar7 + -1;
    puVar6 = puVar6 + 2;
  } while (iVar7 != 0);
  puVar6 = param_1 + 0x14;
  iVar7 = 4;
  do {
    iVar3 = 0x80;
    do {
      FUN_005f6e00(&param_3,&param_2);
      puVar6[-1] = param_3;
      *puVar6 = param_2;
      puVar6 = puVar6 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(undefined1 *)(param_1 + 0x413) = 1;
  return;
}


