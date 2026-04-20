/*
 * Program: BF1942_r.exe
 * Function: FUN_007641ca
 * Entry: 007641ca
 * Naming: address-based
 */


void FUN_007641ca(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_b8 [8];
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 uStack_64;
  int local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar7 = 0;
  if (*(int **)(param_2 + 4) != (int *)0x0) {
    iVar7 = **(int **)(param_2 + 4);
  }
  piVar1 = *(int **)(iVar7 + 8);
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  puVar4 = (undefined4 *)(**(code **)(*param_3 + 0x60))();
  puVar8 = local_b8;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
  local_6c = *puVar4;
  local_68 = (float)puVar4[1];
  uStack_64 = puVar4[2];
  FUN_005b9588();
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  thunk_FUN_0046e39e(&local_1c,&local_34);
  pfVar6 = &local_10;
  uVar5 = FUN_00760ff9(*(undefined4 *)(local_60 + 0x5c),*(undefined4 *)(local_60 + 0x60));
  thunk_FUN_0046e39e(uVar5,pfVar6);
  local_40 = local_34;
  local_3c = local_30;
  local_38 = local_2c;
  pfVar6 = (float *)thunk_FUN_0046e4f4(&local_4c,&local_10);
  local_1c = *pfVar6;
  local_18 = pfVar6[1];
  local_14 = pfVar6[2];
  thunk_FUN_0042be2c();
  if (*(char *)(local_60 + 0x72) == '\0') {
    local_40 = local_98;
    local_3c = (float)local_94;
    local_38 = (float)local_90;
    uVar5 = (**(code **)(*piVar1 + 0x34))();
    FUN_006b9c52(&local_40,uVar5);
    puVar4 = *(undefined4 **)(param_2 + 4);
    fVar2 = -((local_50 * local_34 + local_4c * local_30 + local_48 * local_2c + local_44) /
             ((local_10 - local_34) * local_50 +
             local_4c * (local_c - local_30) + local_48 * (local_8 - local_2c)));
    if (puVar4 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)*puVar4;
    }
    if (puVar8 != puVar4) {
      local_1c = local_10 * fVar2;
      local_18 = local_c * fVar2;
      local_14 = local_8 * fVar2;
      fVar2 = 1.0 - fVar2;
      do {
        uVar5 = (**(code **)(*(int *)puVar8[2] + 0x34))();
        pfVar6 = (float *)thunk_FUN_0046e4f4(&local_78,uVar5);
        local_44 = local_2c * fVar2;
        local_10 = fVar2 * local_34 + local_1c;
        local_c = local_30 * fVar2 + local_18;
        local_8 = local_44 + local_14;
        local_28 = local_10 + *pfVar6;
        local_24 = local_c + pfVar6[1];
        local_20 = local_8 + pfVar6[2];
        (**(code **)(*(int *)puVar8[2] + 0x38))(&local_28);
        puVar8 = (undefined4 *)*puVar8;
      } while (puVar8 != *(undefined4 **)(param_2 + 4));
    }
  }
  else {
    local_40 = local_1c * 500.0;
    local_3c = local_18 * 500.0;
    local_38 = local_14 * 500.0;
    local_10 = local_40;
    local_c = local_3c;
    local_8 = local_38;
    cVar3 = FUN_007350a5(&local_5c);
    if (cVar3 != '\0') {
      local_1c = local_5c;
      local_18 = local_58;
      local_14 = local_54;
      pfVar6 = (float *)thunk_FUN_0046e4f4(&local_4c,&local_1c);
      puVar4 = *(undefined4 **)(param_2 + 4);
      local_1c = *pfVar6;
      local_18 = pfVar6[1];
      local_14 = pfVar6[2];
      if (puVar4 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)*puVar4;
      }
      if (puVar8 != puVar4) {
        local_c = -2000.0;
        local_10 = 0.0;
        local_8 = 0.0;
        do {
          pfVar6 = (float *)(**(code **)(*(int *)puVar8[2] + 0x34))();
          local_4c = local_1c + *pfVar6;
          local_78 = local_10;
          local_68 = local_18 + pfVar6[1];
          uStack_74 = local_c;
          local_44 = local_14 + pfVar6[2];
          local_70 = local_8;
          local_48 = local_68 + 1000.0;
          local_40 = local_4c;
          local_3c = local_48;
          local_38 = local_44;
          local_28 = local_4c;
          local_24 = local_68;
          local_20 = local_44;
          cVar3 = FUN_007350a5(&local_5c);
          if (cVar3 != '\0') {
            local_28 = local_5c;
            local_24 = local_58;
            local_20 = local_54;
          }
          (**(code **)(*(int *)puVar8[2] + 0x38))(&local_28);
          puVar8 = (undefined4 *)*puVar8;
        } while (puVar8 != *(undefined4 **)(param_2 + 4));
      }
    }
  }
  return;
}


