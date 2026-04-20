/*
 * Program: BF1942_r.exe
 * Function: FUN_006a4982
 * Entry: 006a4982
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a4982(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int in_ECX;
  undefined4 *puVar11;
  int iVar12;
  float10 fVar13;
  undefined1 local_9c [4];
  undefined1 local_98 [12];
  float local_8c;
  int local_88;
  float local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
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
  undefined4 *local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = in_ECX;
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfe34c,"particleSystemUpdate");
  }
  if (*(undefined4 **)(in_ECX + 0x7c) == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11 = (undefined4 *)**(undefined4 **)(in_ECX + 0x7c);
  }
  local_14 = puVar11;
  if ((_DAT_00c74738 & 1) == 0) {
    _DAT_00c74738 = _DAT_00c74738 | 1;
    FUN_005aeb25();
  }
  local_c = -1.0;
  *(double *)(in_ECX + 0x88) = (double)(param_1 + (float)*(double *)(in_ECX + 0x88));
  *(float *)(in_ECX + 0x90) = param_1;
  DAT_00c74734 = '\x01';
  _DAT_00c74714 = 999999.0;
  _DAT_00c74718 = 999999.0;
  _DAT_00c7471c = 999999.0;
  _DAT_00c74720 = -999999.0;
  _DAT_00c74724 = -999999.0;
  _DAT_00c74728 = -999999.0;
  if (puVar11 != *(undefined4 **)(in_ECX + 0x7c)) {
    do {
      pfVar10 = (float *)puVar11[2];
      fVar7 = (float)(**(code **)(*DAT_00c549c4 + 0x150))();
      if (pfVar10[0x29] == fVar7) {
        *(double *)(pfVar10 + 4) = (double)(param_1 + (float)*(double *)(pfVar10 + 4));
        *(double *)(pfVar10 + 6) = (double)(param_1 + (float)*(double *)(pfVar10 + 6));
      }
      if (*(double *)(in_ECX + 0x88) < *(double *)(pfVar10 + 6)) {
        FUN_006a37b8((float)(((float10)*(double *)(in_ECX + 0x88) -
                             (float10)*(double *)(pfVar10 + 4)) /
                            ((float10)*(double *)(pfVar10 + 6) - (float10)*(double *)(pfVar10 + 4)))
                    );
        local_84 = 1.0 - local_10;
        iVar12 = local_88 * 4;
        local_80 = local_88 * 4 + 8;
        fVar7 = (local_10 * *(float *)(*(int *)(in_ECX + 8) + 0x94 + local_80) +
                local_84 * *(float *)(*(int *)(in_ECX + 8) + 0x98 + iVar12)) * pfVar10[0x23];
        pfVar10[0x1a] = fVar7;
        fVar7 = (local_10 * *(float *)(*(int *)(in_ECX + 8) + 0x694 + local_80) +
                local_84 * *(float *)(*(int *)(in_ECX + 8) + 0x698 + iVar12)) * pfVar10[0x24] *
                fVar7;
        pfVar10[0x19] = fVar7;
        if (((local_c < fVar7) || (local_c < pfVar10[0x1a])) &&
           (local_c = fVar7, fVar7 <= pfVar10[0x1a])) {
          local_c = pfVar10[0x1a];
        }
        iVar6 = *(int *)(in_ECX + 8);
        local_60 = (local_10 * *(float *)(iVar6 + 0x23c + local_80) +
                   local_84 * *(float *)(iVar6 + 0x240 + iVar12)) * pfVar10[8] * -9.82;
        pfVar9 = (float *)(**(code **)(*DAT_00c285e0 + 0x1c))(&local_48);
        local_7c = *pfVar10 - *pfVar9;
        local_78 = pfVar10[1] - pfVar9[1];
        local_34 = pfVar10[9];
        local_3c = local_7c * local_34;
        local_38 = local_78 * local_34;
        local_34 = (pfVar10[2] - pfVar9[2]) * local_34;
        fVar7 = local_10 * *(float *)(iVar6 + 0x3e4 + local_80) +
                local_84 * *(float *)(iVar6 + 1000 + iVar12);
        local_70 = local_3c * fVar7;
        local_68 = local_34 * fVar7;
        local_64 = -local_70;
        local_60 = local_60 - local_38 * fVar7;
        local_5c = -local_68;
        local_8c = local_5c * param_1;
        local_24 = local_8c * 0.5;
        pfVar9 = pfVar10 + 10;
        local_58 = local_64 * param_1 * 0.5 + *pfVar10;
        local_54 = local_60 * param_1 * 0.5 + pfVar10[1];
        local_50 = local_24 + pfVar10[2];
        local_1c = local_54 * param_1;
        local_18 = local_50 * param_1;
        *pfVar9 = local_58 * param_1 + *pfVar9;
        pfVar10[0xb] = local_1c + pfVar10[0xb];
        pfVar10[0xc] = local_18 + pfVar10[0xc];
        *pfVar10 = local_64 * param_1 + *pfVar10;
        pfVar10[1] = local_60 * param_1 + pfVar10[1];
        pfVar10[2] = local_8c + pfVar10[2];
        if (*(char *)(*(int *)(local_8 + 8) + 0x3b) != '\0') {
          *pfVar9 = *(float *)(local_8 + 0x94);
          pfVar10[0xb] = *(float *)(local_8 + 0x98);
          pfVar10[0xc] = *(float *)(local_8 + 0x9c);
        }
        local_20 = local_58;
        FUN_005ae7be(pfVar9);
        puVar11 = (undefined4 *)*local_14;
        in_ECX = local_8;
      }
      else {
        if (puVar11[2] != 0) {
          (**(code **)(*DAT_00c746e4 + 0x18))(puVar11[2]);
        }
        puVar11 = (undefined4 *)FUN_006a3baa(local_9c,puVar11);
        puVar11 = (undefined4 *)*puVar11;
        DAT_00c746ec = DAT_00c746ec + -1;
      }
      local_14 = puVar11;
    } while (puVar11 != *(undefined4 **)(in_ECX + 0x7c));
  }
  puVar11 = *(undefined4 **)(in_ECX + 0x7c);
  puVar8 = (undefined4 *)0x0;
  if (puVar11 != (undefined4 *)0x0) {
    puVar8 = (undefined4 *)*puVar11;
  }
  if (puVar8 != puVar11) {
    fVar7 = local_c * 0.5;
    _DAT_00c74714 = _DAT_00c74714 - fVar7;
    _DAT_00c74718 = _DAT_00c74718 - fVar7;
    _DAT_00c7471c = _DAT_00c7471c - fVar7;
    _DAT_00c74720 = _DAT_00c74720 + fVar7;
    _DAT_00c74724 = _DAT_00c74724 + fVar7;
    _DAT_00c74728 = _DAT_00c74728 + fVar7;
    thunk_FUN_0042af41();
    pfVar9 = (float *)FUN_00634cdf(&local_48);
    pfVar10 = (float *)(in_ECX + 100);
    *pfVar10 = *pfVar9;
    *(float *)(in_ECX + 0x68) = pfVar9[1];
    *(float *)(in_ECX + 0x6c) = pfVar9[2];
    local_7c = _DAT_00c74720 - *pfVar10;
    local_78 = _DAT_00c74724 - *(float *)(in_ECX + 0x68);
    local_74 = _DAT_00c74728 - *(float *)(in_ECX + 0x6c);
    local_70 = _DAT_00c74714 - *pfVar10;
    local_6c = _DAT_00c74718 - *(float *)(in_ECX + 0x68);
    local_68 = _DAT_00c7471c - *(float *)(in_ECX + 0x6c);
    *(undefined1 *)(local_8 + 0x2c) = 1;
    *(float *)(local_8 + 0xc) = local_70;
    *(float *)(local_8 + 0x10) = local_6c;
    *(float *)(local_8 + 0x14) = local_68;
    *(float *)(local_8 + 0x18) = local_7c;
    *(float *)(local_8 + 0x1c) = local_78;
    *(float *)(local_8 + 0x20) = local_74;
    fVar13 = (float10)FUN_00635bc4();
    *(float *)(local_8 + 0x30) = (float)fVar13;
    if (*(char *)(*(int *)(local_8 + 8) + 0x5d3) != '\0') {
      local_58 = *(float *)(DAT_00c56f84 + 0x3c);
      local_54 = *(float *)(DAT_00c56f84 + 0x40);
      local_50 = *(float *)(DAT_00c56f84 + 0x44);
      thunk_FUN_0042be2c();
      if (DAT_00c74734 != '\0') {
        FUN_00634d2e();
      }
      iVar12 = *(int *)(local_8 + 8);
      local_3c = local_58 * _DAT_00c74730;
      local_38 = local_54 * _DAT_00c74730;
      local_34 = local_50 * _DAT_00c74730;
      fVar7 = *(float *)(iVar12 + 0x614);
      local_1c = local_38 * fVar7;
      local_18 = local_34 * fVar7;
      fVar1 = *pfVar10;
      fVar2 = *(float *)(local_8 + 0x68);
      fVar3 = *(float *)(local_8 + 0x6c);
      fVar4 = *(float *)(local_8 + 0x68);
      fVar5 = *(float *)(local_8 + 0x6c);
      *(float *)(iVar12 + 0x5d4) = *pfVar10 - local_3c * fVar7;
      *(float *)(iVar12 + 0x5d8) = fVar4 - local_1c;
      *(float *)(iVar12 + 0x5dc) = fVar5 - local_18;
      *(undefined4 *)(iVar12 + 0x5e0) = 0x3f800000;
      iVar12 = *(int *)(local_8 + 8);
      fVar5 = _DAT_00c74724 - _DAT_00c74718;
      fVar4 = _DAT_00c74728 - _DAT_00c7471c;
      *(float *)(iVar12 + 0x604) = 1.0 / (_DAT_00c74720 - _DAT_00c74714);
      *(float *)(iVar12 + 0x608) = 1.0 / fVar5;
      *(float *)(iVar12 + 0x60c) = 1.0 / fVar4;
      *(undefined4 *)(iVar12 + 0x610) = 0x3f800000;
      iVar12 = *(int *)(local_8 + 8);
      local_30 = (local_3c * fVar7 + fVar1) * *(float *)(iVar12 + 0x604);
      local_2c = (local_1c + fVar2) * *(float *)(iVar12 + 0x608);
      local_28 = (local_18 + fVar3) * *(float *)(iVar12 + 0x60c);
      local_24 = 1.0;
      local_4c = *(float *)(iVar12 + 0x5d4) * *(float *)(iVar12 + 0x604);
      local_48 = *(float *)(iVar12 + 0x5d8) * *(float *)(iVar12 + 0x608);
      local_44 = *(float *)(iVar12 + 0x5dc) * *(float *)(iVar12 + 0x60c);
      local_40 = 1.0;
      pfVar10 = (float *)FUN_006a40ff(local_98,&local_4c);
      local_4c = *pfVar10;
      local_48 = pfVar10[1];
      local_44 = pfVar10[2];
      local_40 = pfVar10[3];
      fVar13 = (float10)FUN_006a39da();
      fVar13 = (float10)thunk_FUN_004273e3((float)fVar13);
      *(float *)(*(int *)(local_8 + 8) + 0x610) = (float)((float10)1 / fVar13);
    }
  }
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfe34c);
  }
  return;
}


