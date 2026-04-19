// Function: FUN_007bba60
// Address: 007bba60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __thiscall
FUN_007bba60(float *param_1,float param_2,float param_3,char param_4,float *param_5,float *param_6,
            float *param_7)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  float local_38;
  float local_34;
  int local_2c;
  uint local_28;
  
  uVar6 = DAT_00a78680 + 1 & DAT_0095a194;
  DAT_00a78680 = uVar6;
  *(char **)(&DAT_00a78660 + uVar6 * 4) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00a78640 + uVar6 * 4) = 0x6f;
  local_38 = param_2;
  FUN_007bb870(param_2,param_6);
  local_40 = SQRT(*param_6 * *param_6 + param_6[2] * param_6[2]);
  fVar14 = (float10)fpatan((float10)param_6[1],(float10)local_40);
  local_48 = (float)fVar14;
  if (param_4 != '\0') {
    local_48 = (_DAT_0093c110 * _DAT_008fb464 + local_48) * _DAT_008c4220;
  }
  bVar5 = false;
  local_3c = 0;
  local_44 = _DAT_0093c110 / (param_3 * _DAT_008dba44 + _DAT_008d646c);
  bVar3 = *param_1 == _DAT_008c41ac;
  uVar7 = FUN_00804af0();
  uVar6 = DAT_0095a194;
  uVar12 = DAT_00a78680 + 1 & DAT_0095a194;
  DAT_00a78680 = uVar12;
  *(char **)(&DAT_00a78660 + uVar12 * 4) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00a78640 + uVar12 * 4) = 0x83;
  local_2c = 0;
  local_28 = 0;
  if (uVar7 != 0) {
    pfVar8 = (float *)FUN_0040caf0();
    pfVar9 = (float *)FUN_0040caf0();
    pfVar10 = (float *)FUN_0040caf0();
    do {
      fVar14 = (float10)local_48;
      if (bVar3) {
        if (local_48 <= _DAT_008c4fb4) {
          if (local_48 < _DAT_008c4fb0) {
            fVar14 = (float10)_DAT_008c4fb0;
          }
        }
        else {
          fVar14 = (float10)_DAT_008c4fb4;
        }
        fVar14 = (float10)fcos(fVar14);
        fVar13 = (float10)local_40 / (fVar14 * (float10)param_1[3]);
        fVar14 = (float10)local_48;
        if (local_48 <= _DAT_008c4fb4) {
          if (local_48 < _DAT_008c4fb0) {
            fVar14 = (float10)_DAT_008c4fb0;
          }
        }
        else {
          fVar14 = (float10)_DAT_008c4fb4;
        }
        fVar14 = (float10)fsin(fVar14);
        fVar14 = (fVar13 * (float10)param_1[2] * (float10)_DAT_008c4220 +
                 fVar14 * (float10)param_1[3]) * fVar13;
      }
      else {
        if (local_48 <= _DAT_008c4fb4) {
          if (local_48 < _DAT_008c4fb0) {
            fVar14 = (float10)_DAT_008c4fb0;
          }
        }
        else {
          fVar14 = (float10)_DAT_008c4fb4;
        }
        fVar14 = (float10)fcos(fVar14);
        fVar13 = ((float10)local_40 / (fVar14 * (float10)param_1[3])) *
                 (float10)(_DAT_008c53c8 - *param_1);
        fVar14 = (float10)local_48;
        if (local_48 <= _DAT_008c4fb4) {
          if (local_48 < _DAT_008c4fb0) {
            fVar14 = (float10)_DAT_008c4fb0;
          }
        }
        else {
          fVar14 = (float10)_DAT_008c4fb4;
        }
        fVar14 = (float10)fsin(fVar14);
        fVar14 = ((((fVar14 * (float10)param_1[3] * (float10)*param_1 + (float10)param_1[2]) *
                   (float10)_DAT_008c4220) / (float10)(_DAT_008c53c8 - *param_1)) * fVar13 +
                 fVar14 * (float10)param_1[3]) * fVar13;
      }
      local_34 = (float)fVar14;
      param_1[0x1f] = (float)((float10)_DAT_008c4220 * fVar13);
      local_38 = (float)(fVar13 + (float10)param_2);
      FUN_007bb870(local_38,param_6);
      fVar1 = *pfVar10;
      local_40 = SQRT(*pfVar8 * *pfVar8 + *pfVar9 * *pfVar9);
      iVar11 = _finite((double)local_40);
      if (iVar11 == 0) {
        return 0;
      }
      iVar11 = _finite((double)fVar1);
      uVar6 = DAT_0095a194;
      fVar4 = _DAT_0093c110;
      if (iVar11 == 0) {
        return 0;
      }
      uVar12 = DAT_00a78680 + 1 & DAT_0095a194;
      bVar2 = _DAT_008c41ac <= local_34 - fVar1;
      DAT_00a78680 = uVar12;
      *(char **)(&DAT_00a78660 + uVar12 * 4) = "AIBotActionPlan\\Aimer.cpp";
      *(undefined4 *)(&DAT_00a78640 + uVar12 * 4) = 0xb7;
      if (bVar2) {
        fVar4 = fVar4 * (float)_DAT_0093c140;
        if (local_48 < fVar4 != (local_48 == fVar4)) {
          return 0;
        }
        if (local_3c == 0) {
          local_3c = -1;
LAB_007bbe2e:
          if (bVar5) goto LAB_007bbe36;
        }
        else {
          if (local_3c < 1) goto LAB_007bbe2e;
          bVar5 = true;
LAB_007bbe36:
          local_44 = local_44 * _DAT_008c4220;
        }
        fVar1 = local_48 - local_44;
        local_48 = fVar4;
        if (fVar4 <= fVar1) goto LAB_007bbe68;
      }
      else {
        fVar4 = fVar4 * (float)_DAT_0093c148;
        if (fVar4 <= local_48) {
          return 0;
        }
        if (local_3c == 0) {
          local_3c = 1;
LAB_007bbdcd:
          if (bVar5) goto LAB_007bbdd5;
        }
        else {
          if (-1 < local_3c) goto LAB_007bbdcd;
          bVar5 = true;
LAB_007bbdd5:
          local_44 = local_44 * _DAT_008c4220;
        }
        fVar1 = local_44 + local_48;
        local_48 = fVar4;
        if (fVar1 <= fVar4) {
LAB_007bbe68:
          local_48 = fVar1;
        }
      }
      local_2c = local_2c + 1;
    } while ((local_2c < 0x401) && (local_28 = local_28 + bVar5, local_28 < uVar7));
  }
  uVar7 = uVar12 + 1 & uVar6;
  DAT_00a78680 = uVar7;
  *(char **)(&DAT_00a78660 + uVar7 * 4) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00a78640 + uVar7 * 4) = 0xe5;
  if (bVar5) {
    fVar14 = (float10)local_48;
    if (local_48 <= _DAT_008c4fb4) {
      if (local_48 < _DAT_008c4fb0) {
        fVar14 = (float10)_DAT_008c4fb0;
      }
    }
    else {
      fVar14 = (float10)_DAT_008c4fb4;
    }
    fVar14 = (float10)fcos(fVar14);
    fVar13 = (float10)local_48;
    if (local_48 <= _DAT_008c4fb4) {
      if (local_48 < _DAT_008c4fb0) {
        fVar13 = (float10)_DAT_008c4fb0;
      }
    }
    else {
      fVar13 = (float10)_DAT_008c4fb4;
    }
    fVar13 = (float10)fsin(fVar13);
    fVar1 = param_6[2];
    *param_5 = (float)((fVar14 / (float10)local_40) * (float10)*param_6);
    param_5[1] = (float)fVar13;
    param_5[2] = (float)((fVar14 / (float10)local_40) * (float10)fVar1);
    if (_DAT_008d6470 <= param_5[2] * param_5[2] + param_5[1] * param_5[1] + *param_5 * *param_5) {
      if (param_7 != (float *)0x0) {
        *param_7 = local_38;
      }
      return 1;
    }
  }
  else {
    uVar6 = uVar7 + 1 & uVar6;
    DAT_00a78680 = uVar6;
    *(char **)(&DAT_00a78660 + uVar6 * 4) = "AIBotActionPlan\\Aimer.cpp";
    *(undefined4 *)(&DAT_00a78640 + uVar6 * 4) = 0xef;
  }
  return 0;
}


