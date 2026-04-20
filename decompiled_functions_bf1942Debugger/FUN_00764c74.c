/*
 * Program: BF1942_r.exe
 * Function: FUN_00764c74
 * Entry: 00764c74
 * Naming: address-based
 */


void FUN_00764c74(float *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float local_108 [16];
  float local_c8 [15];
  undefined4 uStack_8c;
  float local_88 [6];
  undefined4 local_70;
  undefined4 local_60;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 local_2c [4];
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar3 = param_1;
  if (param_3 != (int *)0x0) {
    pfVar4 = (float *)(**(code **)(*param_3 + 0x3c))();
    pfVar8 = local_108;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar8 = pfVar8 + 1;
    }
    pfVar4 = (float *)(**(code **)(*param_4 + 0x60))();
    iVar6 = *param_3;
    pfVar8 = local_88;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar8 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar8 = pfVar8 + 1;
    }
    puVar5 = (undefined4 *)(**(code **)(iVar6 + 0x34))();
    local_38 = *puVar5;
    local_14 = 0.0;
    uStack_34 = puVar5[1];
    uStack_30 = puVar5[2];
    thunk_FUN_0046e39e(&local_38,&local_1c);
    iVar6 = 0;
    fVar1 = local_14 * *(float *)(local_20 + 0x30);
    do {
      local_8 = *(float *)((int)local_108 + iVar6 + 8);
      local_10 = *(float *)((int)local_108 + iVar6);
      local_c = *(float *)((int)local_108 + iVar6 + 4);
      FUN_006b9c52(&local_10,&local_38);
      *(undefined4 *)((int)local_c8 + iVar6) = local_48;
      *(undefined4 *)((int)local_c8 + iVar6 + 4) = local_44;
      iVar7 = iVar6 + 0xc;
      *(undefined4 *)((int)local_c8 + iVar6 + 8) = uStack_40;
      iVar6 = iVar6 + 0x10;
      *(undefined4 *)((int)local_c8 + iVar7) = uStack_3c;
    } while (iVar6 < 0x30);
    local_10 = local_88[2];
    local_c = (float)local_70;
    local_8 = (float)local_60;
    FUN_006b9c52(&local_10,&local_38);
    local_c8[0xc] = (float)local_48;
    local_c8[0xd] = (float)local_44;
    local_c8[0xe] = (float)uStack_40;
    uStack_8c = uStack_3c;
    local_1c = *param_1;
    local_18 = param_1[1];
    local_14 = param_1[2];
    pfVar4 = (float *)thunk_FUN_0046e4f4(local_2c,param_2);
    local_10 = *pfVar4;
    local_c = pfVar4[1];
    local_8 = pfVar4[2];
    pfVar8 = (float *)0x0;
    pfVar4 = local_c8 + 1;
    do {
      fVar2 = -((pfVar4[1] * pfVar3[2] + *pfVar3 * pfVar4[-1] + *pfVar4 * pfVar3[1] + pfVar4[2]) /
               (local_c * *pfVar4 + local_10 * pfVar4[-1] + local_8 * pfVar4[1]));
      local_28 = local_c * fVar2;
      local_24 = local_8 * fVar2;
      local_1c = local_10 * fVar2 + *pfVar3;
      local_18 = local_28 + pfVar3[1];
      local_14 = local_24 + pfVar3[2];
      thunk_FUN_0046e4f4(&local_44,&local_1c);
      fVar9 = (float10)thunk_FUN_00428c37();
      fVar9 = (float10)thunk_FUN_004273e3((float)fVar9);
      fVar9 = (float10)thunk_FUN_004273cc((float)(fVar9 - (float10)fVar1));
      if ((pfVar8 == (float *)0x0) || (fVar9 < (float10)(float)param_3)) {
        param_3 = (int *)(float)fVar9;
        param_1 = pfVar8;
      }
      pfVar8 = (float *)((int)pfVar8 + 1);
      pfVar4 = pfVar4 + 4;
    } while ((int)pfVar8 < 4);
    if ((float)param_3 <= *(float *)(local_20 + 0x2c) * 5.0) {
      fVar2 = local_c8[(int)param_1 * 4];
      *(float *)(local_20 + 0x38) = local_c8[(int)param_1 * 4 + 1];
      fVar1 = local_c8[(int)param_1 * 4 + 2];
      *(float *)(local_20 + 0x34) = fVar2;
      *(float *)(local_20 + 0x3c) = fVar1;
      if (param_1 != (float *)0x4) {
        *(float **)(local_20 + 0x24) = param_1;
        *(undefined1 *)(local_20 + 0x28) = 1;
      }
    }
  }
  return;
}


