// Function: FUN_005631a0
// Address: 005631a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005631a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 auStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 auStack_40 [16];
  
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 0x34))(4);
  }
  if (param_1[0x14] == 0) {
    if ((param_1[0xfe] != 0) && (piVar1 = *(int **)(param_1[0xfe] + 0x5c), piVar1 != (int *)0x0)) {
      iVar2 = (**(code **)(*piVar1 + 0x1c))();
      puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[0xfe] + 0x3c))();
      iVar4 = *param_1;
      puVar7 = auStack_80;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar4 = (**(code **)(iVar4 + 0x3c))();
      fStack_98 = *(float *)(iVar4 + 0x30);
      fStack_94 = *(float *)(iVar4 + 0x34);
      fStack_90 = *(float *)(iVar4 + 0x38);
      puVar3 = auStack_80;
      puVar7 = auStack_40;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_0040d240(auStack_40);
      fStack_88 = 0.0;
      iVar4 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
      fStack_98 = fStack_98 - *(float *)(iVar4 + 0x30);
      fStack_94 = fStack_94 - *(float *)(iVar4 + 0x34);
      fStack_90 = fStack_90 - *(float *)(iVar4 + 0x38);
      FUN_00440670(&fStack_98,&uStack_8c);
      if (*(float *)(iVar2 + 0x10) - _DAT_008d6290 < fStack_88) {
        puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
        puVar7 = auStack_80;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar7 = puVar7 + 1;
        }
        fStack_94 = fStack_4c + _DAT_008d5a38;
        fStack_98 = fStack_50;
        fStack_90 = fStack_48;
        fStack_4c = fStack_94;
        pfVar5 = (float *)FUN_00562ed0(param_1 + 0xff,param_1[0xfe]);
        fStack_50 = *pfVar5;
        fStack_4c = pfVar5[1];
        fStack_48 = pfVar5[2];
        iVar4 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
        uStack_60 = *(undefined4 *)(iVar4 + 0x20);
        uStack_5c = *(undefined4 *)(iVar4 + 0x24);
        uStack_58 = *(undefined4 *)(iVar4 + 0x28);
        iVar4 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
        uStack_70 = *(undefined4 *)(iVar4 + 0x10);
        uStack_6c = *(undefined4 *)(iVar4 + 0x14);
        uStack_68 = *(undefined4 *)(iVar4 + 0x18);
        puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[0xfe] + 0x3c))();
        auStack_80[0] = *puVar3;
        auStack_80[1] = puVar3[1];
        auStack_80[2] = puVar3[2];
        iVar4 = (**(code **)(*param_1 + 0x3c))();
        fStack_50 = fStack_50 + *(float *)(iVar4 + 0x20);
        fStack_4c = fStack_4c + *(float *)(iVar4 + 0x24);
        fStack_48 = fStack_48 + *(float *)(iVar4 + 0x28);
        (**(code **)(*param_1 + 0x40))(auStack_80);
      }
    }
    iVar4 = FUN_00508de0();
    piVar1 = *(int **)(iVar4 + 0x60);
    if (piVar1 != (int *)0x0) {
      fStack_98 = 0.0;
      fStack_94 = -100.0;
      fStack_90 = 0.0;
      puVar3 = (undefined4 *)FUN_0044ab60();
      uStack_8c = *puVar3;
      fStack_88 = (float)puVar3[1];
      uStack_84 = puVar3[2];
      (**(code **)(*piVar1 + 0x6c))(&uStack_8c,&fStack_98);
    }
    param_1[0x16d] = 0x3f800000;
  }
  else {
    param_1[0x16d] = 0;
  }
  FUN_004f7de0();
  param_1[0xfe] = 0;
  param_1[0xfd] = 0;
  param_1[0xff] = -0x3a6cc800;
  return;
}


