// Original: getFiringDirection
// Cleaned: getFiringDirection
// Address: 0x0853FB40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::Aimer::getFiringDirection(float, float, bool, dice::ref2::Vec3&, dice::ref2::Vec3&,
   float*) */

undefined4 __thiscall
dice::bf::ai::Aimer::getFiringDirection
          (Aimer *this,float param_1,float param_2,bool param_3,Vec3 *param_4,Vec3 *param_5,
          float *param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  longdouble lVar7;
  longdouble lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint local_1d4;
  uint local_190;
  int local_184;
  float local_17c;
  float local_178;
  float local_170;
  uint local_16c;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  local_170 = param_1;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/Aimer.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x6f;
  getPredictedTargetPosition(this,param_1,param_5);
  uVar2 = checkpointPassed(char*,int)::mask;
  lVar7 = SQRT((longdouble)*(float *)(param_5 + 8) * (longdouble)*(float *)(param_5 + 8) +
               (longdouble)*(float *)param_5 * (longdouble)*(float *)param_5);
  lVar8 = (longdouble)fpatan((longdouble)*(float *)(param_5 + 4),lVar7);
  local_178 = (float)lVar8;
  if (param_3) {
    local_178 = (local_178 + _DAT_086b45d8) * _DAT_086648e8;
  }
  bVar1 = false;
  local_184 = 0;
  local_17c = _DAT_08678f0c / (param_2 * _DAT_08674bb8 + _DAT_08679588);
  fVar9 = *(float *)this;
  bVar6 = (byte)(fVar9 < 0.0 | (byte)((ushort)((ushort)NAN(fVar9) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar9 == 0.0) << 0xe) >> 8)) != 0x40;
  iVar4 = 0;
  local_16c = (uint)(longlong)ROUND(param_2 * _DAT_08674bc0 + _DAT_08674bc4);
  local_1d4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = local_1d4;
  *(char **)(codeCheckpointsStr + local_1d4 * 4) = "AIBotActionPlan/Aimer.cpp";
  *(undefined4 *)(codeCheckpointsInt + local_1d4 * 4) = 0x83;
  local_190 = 0;
  if (local_16c != 0) {
    do {
      if (bVar6) {
        fVar9 = _DAT_08665fa8;
        if ((_DAT_08665fa8 < local_178) ||
           (fVar10 = local_178, fVar9 = _DAT_08665fac, local_178 < _DAT_08665fac)) {
          fVar10 = fVar9;
        }
        fVar9 = cosf(fVar10);
        fVar9 = (_DAT_0866ebd4 - *(float *)this) * ((float)lVar7 / (fVar9 * *(float *)(this + 0xc)))
        ;
      }
      else {
        fVar9 = _DAT_08665fa8;
        if ((local_178 <= _DAT_08665fa8) && (fVar9 = _DAT_08665fac, _DAT_08665fac <= local_178)) {
          fVar9 = local_178;
        }
        fVar9 = cosf(fVar9);
        fVar9 = (float)lVar7 / (fVar9 * *(float *)(this + 0xc));
      }
      if (bVar6) {
        fVar10 = _DAT_08665fa8;
        if ((local_178 <= _DAT_08665fa8) && (fVar10 = _DAT_08665fac, _DAT_08665fac <= local_178)) {
          fVar10 = local_178;
        }
        fVar10 = sinf(fVar10);
        fVar11 = fVar10 * *(float *)(this + 0xc) * fVar9;
        fVar10 = fVar9 * fVar9 *
                 (((*(float *)this * fVar10 * *(float *)(this + 0xc) + *(float *)(this + 8)) *
                  _DAT_086648e8) / (_DAT_0866ebd4 - *(float *)this));
      }
      else {
        fVar10 = _DAT_08665fa8;
        if ((local_178 <= _DAT_08665fa8) && (fVar10 = _DAT_08665fac, _DAT_08665fac <= local_178)) {
          fVar10 = local_178;
        }
        fVar10 = sinf(fVar10);
        fVar10 = fVar10 * *(float *)(this + 0xc) * fVar9;
        fVar11 = *(float *)(this + 8) * fVar9 * fVar9 * _DAT_086648e8;
      }
      local_170 = fVar9 + param_1;
      *(float *)(this + 0x7c) = _DAT_086648e8 * fVar9;
      getPredictedTargetPosition(this,local_170,param_5);
      fVar12 = SQRT(*(float *)(param_5 + 8) * *(float *)(param_5 + 8) +
                    *(float *)param_5 * *(float *)param_5);
      fVar9 = *(float *)(param_5 + 4);
      iVar3 = finite((double)fVar12);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = finite((double)fVar9);
      uVar2 = checkpointPassed(char*,int)::mask;
      lVar7 = (longdouble)fVar12;
      if (iVar3 == 0) {
        return 0;
      }
      local_1d4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
      currentCheckpoint = local_1d4;
      *(char **)(codeCheckpointsStr + local_1d4 * 4) = "AIBotActionPlan/Aimer.cpp";
      *(undefined4 *)(codeCheckpointsInt + local_1d4 * 4) = 0xb7;
      if (0.0 <= (fVar10 + fVar11) - fVar9) {
        if (local_178 <= (float)_DAT_086b45f0) {
          return 0;
        }
        if (local_184 == 0) {
          local_184 = -1;
        }
        else if (0 < local_184) {
          bVar1 = true;
        }
        if (bVar1) {
          local_17c = local_17c * _DAT_086648e8;
        }
        local_178 = local_178 - local_17c;
        fVar9 = _DAT_086b45e0;
        if (local_178 < (float)_DAT_086b45f0) goto LAB_0853fef6;
      }
      else {
        if ((float)_DAT_086b45e8 <= local_178) {
          return 0;
        }
        if (local_184 == 0) {
          local_184 = 1;
        }
        else if (local_184 < 0) {
          bVar1 = true;
        }
        if (bVar1) {
          local_17c = local_17c * _DAT_086648e8;
        }
        local_178 = local_178 + local_17c;
        fVar9 = _DAT_086b45dc;
        if ((float)_DAT_086b45e8 < local_178) {
LAB_0853fef6:
          local_178 = fVar9;
        }
      }
      iVar4 = iVar4 + 1;
      if (0x400 < iVar4) break;
      if (bVar1) {
        local_190 = local_190 + 1;
      }
    } while (local_190 < local_16c);
  }
  uVar5 = local_1d4 + 1 & uVar2;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIBotActionPlan/Aimer.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0xe5;
  if (bVar1) {
    fVar9 = _DAT_08665fa8;
    if ((local_178 <= _DAT_08665fa8) && (fVar9 = _DAT_08665fac, _DAT_08665fac <= local_178)) {
      fVar9 = local_178;
    }
    fVar11 = cosf(fVar9);
    fVar9 = *(float *)param_5;
    fVar10 = _DAT_08665fa8;
    if ((local_178 <= _DAT_08665fa8) && (fVar10 = local_178, local_178 < _DAT_08665fac)) {
      fVar10 = _DAT_08665fac;
    }
    fVar12 = sinf(fVar10);
    fVar10 = *(float *)(param_5 + 8);
    *(float *)param_4 = fVar9 * (fVar11 / (float)lVar7);
    *(float *)(param_4 + 4) = fVar12;
    *(float *)(param_4 + 8) = (fVar11 / (float)lVar7) * fVar10;
    if (_DAT_086859c8 <=
        *(float *)(param_4 + 8) * *(float *)(param_4 + 8) +
        *(float *)(param_4 + 4) * *(float *)(param_4 + 4) + *(float *)param_4 * *(float *)param_4) {
      if (param_6 != (float *)0x0) {
        *param_6 = local_170;
      }
      return 1;
    }
  }
  else {
    uVar2 = uVar5 + 1 & uVar2;
    currentCheckpoint = uVar2;
    *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/Aimer.cpp";
    *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0xef;
  }
  return 0;
}

