// Original: aimAt
// Cleaned: aimAt
// Address: 0x08540980


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::Aimer::aimAt(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, float, float, float,
   float, bool, dice::ref2::Vec3&, float*) */

undefined4 __thiscall
dice::bf::ai::Aimer::aimAt
          (Aimer *this,Vec3 *param_1,Vec3 *param_2,float param_3,float param_4,float param_5,
          float param_6,bool param_7,Vec3 *param_8,float *param_9)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  longdouble lVar5;
  longdouble lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint local_8c;
  float local_88;
  float local_80;
  int local_7c;
  float local_74;
  float local_70;
  uint local_6c;
  float local_2c;
  float local_24;
  
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "AIBotActionPlan/Aimer.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0x1ac;
  fVar9 = _DAT_08674ba4;
  local_2c = *(float *)param_1;
  local_24 = *(float *)(param_1 + 8);
  lVar5 = SQRT((longdouble)local_24 * (longdouble)local_24 +
               (longdouble)local_2c * (longdouble)local_2c);
  lVar6 = (longdouble)fpatan((longdouble)*(float *)(param_1 + 4),lVar5);
  local_70 = (float)lVar6;
  if (param_7) {
    local_70 = (local_70 + _DAT_086b45d8) * _DAT_086648e8;
  }
  bVar2 = false;
  local_7c = 0;
  local_74 = _DAT_08678f0c / (param_6 * _DAT_08674bb8 + _DAT_08679588);
  if (param_3 <= _DAT_08674ba4) {
    local_80 = 0.0;
  }
  else {
    local_80 = 1.0 / param_3;
  }
  local_8c = 0;
  local_88 = 0.0;
  local_6c = (uint)(longlong)ROUND(param_6 * _DAT_08674bc0 + _DAT_08674bc4);
  if (local_6c != 0) {
    do {
      if (param_3 <= fVar9) {
        fVar7 = _DAT_08665fa8;
        if ((local_70 <= _DAT_08665fa8) && (fVar7 = _DAT_08665fac, _DAT_08665fac <= local_70)) {
          fVar7 = local_70;
        }
        fVar7 = cosf(fVar7);
        local_88 = (float)lVar5 / (fVar7 * param_5);
      }
      else {
        fVar7 = _DAT_08665fa8;
        if ((local_70 <= _DAT_08665fa8) && (fVar7 = _DAT_08665fac, _DAT_08665fac <= local_70)) {
          fVar7 = local_70;
        }
        fVar7 = cosf(fVar7);
        local_88 = logf(_DAT_0866ebd4 - (float)(lVar5 * (longdouble)param_3) / (fVar7 * param_5));
        local_88 = -local_88;
        local_88 = local_88 * local_80;
      }
      if (param_3 <= fVar9) {
        fVar7 = _DAT_08665fa8;
        if ((local_70 <= _DAT_08665fa8) && (fVar7 = _DAT_08665fac, _DAT_08665fac <= local_70)) {
          fVar7 = local_70;
        }
        fVar7 = sinf(fVar7);
        fVar7 = param_4 * local_88 * local_88 * _DAT_086648e8 + fVar7 * param_5 * local_88;
      }
      else {
        fVar7 = _DAT_08665fa8;
        if ((local_70 <= _DAT_08665fa8) && (fVar7 = _DAT_08665fac, _DAT_08665fac <= local_70)) {
          fVar7 = local_70;
        }
        fVar7 = sinf(fVar7);
        fVar8 = expf(-param_3 * local_88);
        fVar7 = ((fVar7 * param_5 - param_4 * local_80) * (_DAT_0866ebd4 - fVar8) +
                param_4 * local_88) * local_80;
      }
      *(float *)(this + 0x7c) = local_88 * _DAT_086648e8;
      fVar1 = local_88 * *(float *)(param_2 + 4) + *(float *)(param_1 + 4);
      local_2c = *(float *)param_1 + local_88 * *(float *)param_2;
      local_24 = *(float *)(param_1 + 8) + local_88 * *(float *)(param_2 + 8);
      fVar8 = SQRT(local_24 * local_24 + local_2c * local_2c);
      iVar4 = finite((double)fVar8);
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = finite((double)fVar1);
      lVar5 = (longdouble)fVar8;
      if (iVar4 == 0) {
        return 0;
      }
      if (0.0 <= fVar7 - fVar1) {
        if (local_70 <= _DAT_086b45e0) {
          return 0;
        }
        if (local_7c == 0) {
          local_7c = -1;
        }
        else if (0 < local_7c) {
          bVar2 = true;
        }
        if (bVar2) {
          local_74 = _DAT_086648e8 * local_74;
        }
        local_70 = local_70 - local_74;
        if (local_70 < (float)_DAT_086b45f0) {
          local_70 = _DAT_086b45e0;
        }
      }
      else {
        if (_DAT_086b45dc <= local_70) {
          return 0;
        }
        if (local_7c == 0) {
          local_7c = 1;
        }
        else if (local_7c < 0) {
          bVar2 = true;
        }
        if (bVar2) {
          local_74 = _DAT_086648e8 * local_74;
        }
        local_70 = local_70 + local_74;
        if (_DAT_086b45dc < local_70) {
          local_70 = _DAT_086b45dc;
        }
      }
      if (bVar2) {
        local_8c = local_8c + 1;
      }
    } while (local_8c < local_6c);
  }
  if (bVar2) {
    fVar9 = _DAT_08665fa8;
    if ((local_70 <= _DAT_08665fa8) && (fVar9 = _DAT_08665fac, _DAT_08665fac <= local_70)) {
      fVar9 = local_70;
    }
    fVar7 = cosf(fVar9);
    local_2c = local_2c * (fVar7 / (float)lVar5);
    fVar9 = _DAT_08665fa8;
    if ((local_70 <= _DAT_08665fa8) && (fVar9 = local_70, local_70 < _DAT_08665fac)) {
      fVar9 = _DAT_08665fac;
    }
    fVar9 = sinf(fVar9);
    local_24 = local_24 * (fVar7 / (float)lVar5);
    *(float *)(param_8 + 4) = fVar9;
    *(float *)(param_8 + 8) = local_24;
    *(float *)param_8 = local_2c;
    if (_DAT_086859c8 <= local_2c * local_2c + fVar9 * fVar9 + local_24 * local_24) {
      if (param_9 != (float *)0x0) {
        *param_9 = local_88;
      }
      return 1;
    }
  }
  return 0;
}

