/*
 * Program: BF1942_r.exe
 * Function: FUN_00723b50
 * Entry: 00723b50
 * Naming: address-based
 */


void FUN_00723b50(int *param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 local_90 [12];
  undefined4 local_84 [9];
  undefined4 local_60 [12];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
    iVar6 = *param_1;
    puVar7 = local_60;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar7 = puVar7 + 1;
    }
    piVar2 = (int *)(**(code **)(iVar6 + 0x24))(0x492fe0fe,0x492fe0fe);
    if (piVar2 == (int *)0x0) {
      local_28 = 0.0;
      local_2c = 0.0;
      local_30 = 0.0;
      fVar8 = (float10)(**(code **)(*param_1 + 0x44))();
      FUN_00646ec8((float)fVar8);
      uVar3 = (**(code **)(*param_1 + 0x34))();
      FUN_005fe3d6(uVar3);
    }
    else {
      puVar1 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))();
      local_14 = 0.0;
      local_10 = 0.0;
      pfVar4 = &local_14;
      local_c = 0.0;
      puVar7 = local_84;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar7 = puVar7 + 1;
      }
      uVar3 = FUN_00634cdf(&local_20);
      thunk_FUN_0046e39e(uVar3,pfVar4);
      local_28 = 0.0;
      local_2c = 0.0;
      local_30 = 0.0;
      FUN_006335d2();
      pfVar4 = (float *)FUN_0068d5e6(local_90);
      local_20 = *pfVar4 * 0.5;
      local_1c = pfVar4[1] * 0.5;
      local_18 = pfVar4[2] * 0.5;
      FUN_00632eee(&local_20);
      FUN_006335d2();
      local_30 = local_30 + local_14;
      local_2c = local_10 + local_2c;
      local_28 = local_c + local_28;
    }
    FUN_00695cfb();
    thunk_FUN_0049d498();
    if (param_3 == '\0') {
      uVar3 = *(undefined4 *)(local_8 + 8);
    }
    else {
      uVar3 = *(undefined4 *)(local_8 + 0xc);
    }
    (**(code **)(*DAT_00c549c4 + 0x78))(uVar3,0);
    (**(code **)(*DAT_00c549c4 + 0x84))(2,0,0);
    FUN_00695daa();
  }
  return;
}


