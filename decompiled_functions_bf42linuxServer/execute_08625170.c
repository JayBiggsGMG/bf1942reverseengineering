// Original: execute
// Cleaned: execute
// Address: 0x08625170


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryMoveToObjectMediumBoat::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryMoveToObjectMediumBoat::execute
          (EntryMoveToObjectMediumBoat *this,BotScript *param_1,Bot *param_2,bool *param_3,
          bool *param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  AIObjectPhysical *this_00;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  undefined4 uVar17;
  uint uVar18;
  int *piVar19;
  longdouble lVar20;
  longdouble lVar21;
  longdouble lVar22;
  float fVar23;
  int *piVar24;
  int *local_1a4;
  float local_17c;
  float local_178;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_10c [4];
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  
  cVar10 = (**(code **)**(undefined4 **)(param_1 + 0x4c))(*(undefined4 **)(param_1 + 0x4c),param_2);
  piVar19 = informationManager;
  if (cVar10 != '\0') {
    *param_4 = true;
    goto LAB_0862519b;
  }
  *param_4 = false;
  uVar11 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  uVar18 = 0;
  if ((uVar11 & 0xffff) == 0) {
LAB_086251f0:
    piVar19 = (int *)0x0;
  }
  else {
    iVar12 = *piVar19 + (uVar11 & 0xffff) * 8;
    uVar18 = (uint)*(ushort *)(iVar12 + -2);
    if (uVar18 != uVar11 >> 0x10) goto LAB_086251f0;
    piVar19 = *(int **)(iVar12 + -8);
  }
  if (piVar19 == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
    return 1;
  }
  piVar3 = (int *)piVar19[8];
  piVar24 = piVar3;
  iVar12 = (**(code **)(*piVar3 + 0x98))(piVar3,2,uVar18,uVar18);
  this_00 = (AIObjectPhysical *)(**(code **)(*piVar3 + 0x98))(piVar3,1);
  cVar10 = AIObjectPhysical::hasPhysicsEnabled(this_00);
  if (cVar10 != '\0') {
    iVar15 = (**(code **)(*piVar3 + 0x28))(piVar3);
    AIObjectPhysical::disablePhysics(this_00,iVar15);
  }
  uVar18 = *(uint *)(param_1 + 100) & 0xffff;
  if ((uVar18 == 0) ||
     (iVar15 = *informationManager + uVar18 * 8,
     (uint)*(ushort *)(iVar15 + -2) != *(uint *)(param_1 + 100) >> 0x10)) {
    local_1a4 = (int *)0x0;
  }
  else {
    local_1a4 = *(int **)(iVar15 + -8);
  }
  if (local_1a4 != (int *)0x0) {
    (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0,piVar24);
    pfVar13 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
    if (*param_3 == false) {
      *param_4 = true;
      return 1;
    }
    pfVar14 = (float *)(**(code **)(*piVar19 + 0x1c))(piVar19);
    local_15c = *pfVar14;
    iVar15 = (**(code **)(*piVar19 + 0x1c))(piVar19);
    local_154 = *(float *)(iVar15 + 8);
    pfVar14 = (float *)(**(code **)(*piVar19 + 0x1c))(piVar19);
    pfVar16 = (float *)(**(code **)(*local_1a4 + 0x1c))(local_1a4);
    local_14c = *pfVar16 - *pfVar14;
    local_148 = pfVar16[1] - pfVar14[1];
    local_144 = pfVar16[2] - pfVar14[2];
    local_15c = *pfVar13 - local_15c;
    local_154 = pfVar13[1] - local_154;
    fVar6 = SQRT(local_154 * local_154 + local_15c * local_15c);
    lVar20 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
    if ((longdouble)fVar6 < lVar20) {
      *param_4 = false;
      return 1;
    }
    pfVar13 = (float *)(**(code **)(*piVar3 + 0x20))(piVar3);
    pfVar14 = local_10c;
    for (iVar15 = 0x10; iVar15 != 0; iVar15 = iVar15 + -1) {
      *pfVar14 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar14 = pfVar14 + 1;
    }
    lVar20 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
    fVar1 = (float)lVar20;
    local_178 = local_e4;
    fVar23 = local_ec * local_ec + local_e4 * local_e4;
    local_17c = local_ec;
    if (_DAT_08665f9c <= ABS(fVar23 - 1.0)) {
      if (_DAT_0867850c <= ABS(fVar23)) {
        local_17c = local_ec * (1.0 / SQRT(fVar23));
        local_178 = (1.0 / SQRT(fVar23)) * local_e4;
      }
      else {
        local_17c = 0.0;
        local_178 = 0.0;
      }
    }
    fVar23 = local_15c * (1.0 / fVar6);
    fVar4 = local_154 * (1.0 / fVar6);
    fVar2 = local_178 * fVar4 + local_17c * fVar23;
    fVar23 = local_178 * fVar23 + -local_17c * fVar4;
    fVar4 = _DAT_086648ec;
    if ((_DAT_086648ec <= fVar23) && (fVar4 = fVar23, 1.0 < fVar23)) {
      fVar4 = 1.0;
    }
    fVar23 = 1.0;
    if ((fVar4 <= 1.0) && (fVar23 = fVar4, fVar4 < _DAT_086648ec)) {
      fVar23 = _DAT_086648ec;
    }
    fVar23 = acosf(fVar23);
    fVar23 = fVar23 - _DAT_08674bbc;
    if (fVar2 < 0.0) {
      fVar4 = 1.0;
      if ((fVar23 <= 0.0) && (fVar4 = 0.0, fVar23 < 0.0)) {
        fVar4 = _DAT_086648ec;
      }
      fVar23 = fVar4 * _DAT_08678f0c - fVar23;
    }
    pfVar13 = (float *)(**(code **)(*piVar3 + 0x1c))(piVar3);
    fVar8 = 0.0;
    fVar4 = *pfVar13;
    fVar5 = pfVar13[2];
    local_14c = 0.0;
    local_148 = 0.0;
    local_144 = 0.0;
    fVar7 = _DAT_08679274;
    if (_DAT_08679274 <= fVar2) {
      fVar7 = fVar2;
    }
    local_134 = local_154 / fVar6;
    local_13c = local_15c / fVar6;
    fVar7 = fVar7 * 0.0 * _DAT_08679268 * *(float *)(*(int *)(iVar12 + 0x14) + 8);
    local_138 = 0.0;
    fVar2 = *(float *)(*(int *)(iVar12 + 0x14) + 0xc);
    if (fVar2 < 1.0) {
      fVar2 = 1.0;
    }
    fVar2 = (fVar1 * fVar7) / fVar2;
    fVar9 = _DAT_086b9248;
    if (_DAT_086b9248 <= fVar2) {
      fVar9 = fVar2;
    }
    if ((fVar9 < _DAT_0869d968) &&
       (local_14c = fVar8, local_148 = fVar8, local_144 = fVar8, local_138 = fVar8,
       fVar9 < ABS(fVar23))) {
      fVar2 = 1.0;
      if ((fVar23 <= 0.0) && (fVar2 = fVar8, fVar23 < 0.0)) {
        fVar2 = _DAT_086648ec;
      }
      local_12c = local_17c;
      local_124 = local_178;
      local_128 = fVar8;
      (anonymous_namespace)::rotate2d((Vec3 *)&local_12c,(Vec3 *)&local_13c,fVar2 * fVar9);
    }
    if (fVar1 * fVar7 <= fVar6) {
      local_15c = fVar1 * local_13c * fVar7;
      local_154 = fVar7 * fVar1 * local_134;
    }
    local_154 = local_154 + fVar5;
    local_15c = local_15c + fVar4;
    lVar20 = (longdouble)
             (**(code **)(*IAIEnvironment::instance + 0xac))
                       (IAIEnvironment::instance,local_15c,local_154,&local_14c);
    lVar21 = (longdouble)
             (**(code **)(*IAIEnvironment::instance + 0xb4))
                       (IAIEnvironment::instance,local_15c,local_154);
    fVar6 = local_ec;
    lVar22 = (longdouble)*(float *)(*(int *)(iVar12 + 0x14) + 0x18);
    if (lVar21 - lVar22 <= (longdouble)(float)lVar20) {
      iVar12 = AIObjectPhysical::getLocalBoundingBox(this_00);
      local_fc = local_14c;
      local_f8 = local_148;
      local_f4 = local_144;
      local_158 = (*(float *)(iVar12 + 0x10) - *(float *)(iVar12 + 4)) * _DAT_086648e8 +
                  (float)lVar20;
      local_10c[0] = local_148 * local_e4 - local_144 * local_e8;
      local_10c[1] = local_144 * local_ec - local_e4 * local_14c;
      local_10c[2] = local_14c * local_e8 - local_ec * local_148;
      fVar6 = local_10c[0] * local_10c[0] + local_10c[1] * local_10c[1] +
              local_10c[2] * local_10c[2];
      if (_DAT_08665f9c <= ABS(fVar6 - 1.0)) {
        if (_DAT_08665f9c <= ABS(fVar6)) {
          fVar6 = 1.0 / SQRT(fVar6);
          local_10c[0] = local_10c[0] * fVar6;
          local_10c[1] = local_10c[1] * fVar6;
          local_10c[2] = fVar6 * local_10c[2];
        }
        else {
          local_10c[0] = 0.0;
          local_10c[1] = 0.0;
          local_10c[2] = 0.0;
        }
      }
      local_ec = local_10c[1] * local_144 - local_148 * local_10c[2];
      local_e8 = local_10c[2] * local_14c - local_144 * local_10c[0];
      local_e4 = local_10c[0] * local_148 - local_10c[1] * local_14c;
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_ec);
    }
    else {
      local_14c = 0.0;
      local_148 = 1.0;
      local_144 = 0.0;
      local_fc = 0.0;
      local_f8 = 1.0;
      local_f4 = 0.0;
      local_158 = (float)(lVar21 + lVar22);
      local_10c[0] = local_e4 * 1.0 - local_e8 * 0.0;
      local_10c[2] = local_e8 * 0.0;
      local_ec = local_13c;
      local_e8 = local_138;
      local_10c[1] = fVar6 * 0.0 - local_e4 * 0.0;
      local_e4 = local_134;
      local_10c[2] = local_10c[2] - fVar6 * 1.0;
    }
    local_dc = local_15c;
    local_d8 = local_158;
    local_d4 = local_154;
    iVar12 = *piVar3;
    uVar17 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
    (**(code **)(iVar12 + 0xac))(piVar3,local_10c,uVar17);
    *(undefined4 *)(param_1 + 0x60) = 0;
    return 1;
  }
  *param_4 = true;
LAB_0862519b:
  *param_3 = true;
  return 1;
}

