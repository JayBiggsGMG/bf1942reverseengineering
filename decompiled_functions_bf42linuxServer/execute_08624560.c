// Original: execute
// Cleaned: execute
// Address: 0x08624560


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryMoveToObjectMedium::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryMoveToObjectMedium::execute
          (EntryMoveToObjectMedium *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4
          )

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  AIObjectPhysical *this_00;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  undefined4 uVar14;
  undefined1 extraout_DL;
  undefined1 uVar15;
  undefined1 extraout_DL_00;
  int *piVar16;
  longdouble lVar17;
  float fVar18;
  Vec3 *pVVar19;
  float fVar20;
  int *local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  AIObjectPhysical *local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  AIObjectPhysical *local_12c;
  float local_128;
  float local_124;
  float local_10c [4];
  float local_fc;
  float local_f8;
  float local_f4;
  AIObjectPhysical *local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  
  cVar7 = (**(code **)**(undefined4 **)(param_1 + 0x4c))(*(undefined4 **)(param_1 + 0x4c),param_2);
  piVar3 = informationManager;
  if (cVar7 == '\0') {
    *param_4 = false;
    uVar8 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar8 & 0xffff) == 0) ||
       (iVar9 = *piVar3 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar8 >> 0x10)) {
      local_1a0 = (int *)0x0;
    }
    else {
      local_1a0 = *(int **)(iVar9 + -8);
    }
    if (local_1a0 == (int *)0x0) {
      *param_4 = true;
      *param_3 = false;
      return 1;
    }
    piVar3 = (int *)local_1a0[8];
    iVar9 = (**(code **)(*piVar3 + 0x98))(piVar3,2,local_1a0,local_1a0);
    this_00 = (AIObjectPhysical *)(**(code **)(*piVar3 + 0x98))(piVar3,1);
    cVar7 = AIObjectPhysical::hasPhysicsEnabled(this_00);
    uVar15 = extraout_DL;
    if (cVar7 != '\0') {
      iVar12 = (**(code **)(*local_1a0 + 0x30))(local_1a0);
      AIObjectPhysical::disablePhysics(this_00,iVar12);
      uVar15 = extraout_DL_00;
    }
    TankControl::resetControls
              ((PlayerInput *)param_2,(bool)uVar15,SUB41(*(undefined4 *)(param_2 + 4),0),true);
    uVar8 = *(uint *)(param_1 + 100) & 0xffff;
    if ((uVar8 == 0) ||
       (iVar12 = *informationManager + uVar8 * 8,
       (uint)*(ushort *)(iVar12 + -2) != *(uint *)(param_1 + 100) >> 0x10)) {
      piVar16 = (int *)0x0;
    }
    else {
      piVar16 = *(int **)(iVar12 + -8);
    }
    if (piVar16 != (int *)0x0) {
      fVar20 = 0.0;
      (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0,this_00);
      pVVar19 = (Vec3 *)param_3;
      pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
      if (*param_3 == false) {
        *param_4 = true;
        return 1;
      }
      pfVar11 = (float *)(**(code **)(*local_1a0 + 0x1c))(local_1a0);
      fVar4 = *pfVar11;
      iVar12 = (**(code **)(*local_1a0 + 0x1c))(local_1a0);
      local_160 = *(float *)(iVar12 + 8);
      local_164 = fVar4;
      pfVar11 = (float *)(**(code **)(*local_1a0 + 0x1c))(local_1a0);
      pfVar13 = (float *)(**(code **)(*piVar16 + 0x1c))(piVar16);
      local_14c = *pfVar13 - *pfVar11;
      local_148 = pfVar13[1] - pfVar11[1];
      local_154 = pfVar13[2] - pfVar11[2];
      local_174 = *pfVar10 - local_164;
      local_170 = pfVar10[1] - local_160;
      fVar4 = SQRT(local_170 * local_170 + local_174 * local_174);
      local_16c = local_174;
      local_168 = local_170;
      local_15c = local_174;
      local_158 = local_170;
      local_144 = local_154;
      lVar17 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
      if (lVar17 <= (longdouble)fVar4) {
        pfVar10 = (float *)(**(code **)(*piVar3 + 0x20))(piVar3);
        pfVar11 = local_10c;
        for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar11 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar11 = pfVar11 + 1;
        }
        lVar17 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
        fVar1 = (float)lVar17;
        local_178 = local_e4;
        local_15c = 0.0;
        fVar18 = (float)local_ec * (float)local_ec + local_e4 * local_e4;
        local_158 = 0.0;
        local_154 = 0.0;
        local_17c = local_ec;
        if (_DAT_08665f9c <= ABS(fVar18 - 1.0)) {
          if (_DAT_0867850c <= ABS(fVar18)) {
            local_17c = (AIObjectPhysical *)((float)local_ec * (1.0 / SQRT(fVar18)));
            local_178 = (1.0 / SQRT(fVar18)) * local_e4;
          }
          else {
            local_17c = (AIObjectPhysical *)0x0;
            local_178 = 0.0;
          }
        }
        local_190 = local_168 * (1.0 / fVar4);
        local_194 = local_16c * (1.0 / fVar4);
        local_18c = local_178;
        fVar5 = (float)local_17c * local_194 + local_178 * local_190;
        local_188 = -(float)local_17c;
        fVar18 = local_194 * local_178 + local_188 * local_190;
        fVar2 = _DAT_086648ec;
        if ((_DAT_086648ec <= fVar18) && (fVar2 = fVar18, 1.0 < fVar18)) {
          fVar2 = 1.0;
        }
        fVar18 = 1.0;
        if ((fVar2 <= 1.0) && (fVar18 = fVar2, fVar2 < _DAT_086648ec)) {
          fVar18 = _DAT_086648ec;
        }
        local_184 = local_194;
        local_180 = local_190;
        fVar18 = acosf(fVar18);
        fVar18 = fVar18 - _DAT_08674bbc;
        if (fVar5 < 0.0) {
          fVar2 = 1.0;
          if ((fVar18 <= 0.0) && (fVar2 = 0.0, fVar18 < 0.0)) {
            fVar2 = _DAT_086648ec;
          }
          fVar18 = fVar2 * _DAT_08678f0c - fVar18;
        }
        fVar2 = _DAT_08679274;
        if (_DAT_08679274 <= fVar5) {
          fVar2 = fVar5;
        }
        fVar5 = fVar2 * local_f8 * _DAT_08679268 * *(float *)(*(int *)(iVar9 + 0x14) + 8);
        pfVar10 = (float *)(**(code **)(*piVar3 + 0x1c))(piVar3);
        local_14c = *pfVar10;
        local_13c = local_16c / fVar4;
        local_148 = pfVar10[1];
        local_144 = pfVar10[2];
        local_138 = 0.0;
        local_134 = local_168 / fVar4;
        fVar2 = *(float *)(*(int *)(iVar9 + 0x14) + 0xc);
        if (fVar2 < 1.0) {
          fVar2 = 1.0;
        }
        fVar2 = (fVar1 * fVar5) / fVar2;
        fVar6 = _DAT_086b9248;
        if (_DAT_086b9248 <= fVar2) {
          fVar6 = fVar2;
        }
        if ((fVar6 < _DAT_0869d968) && (fVar6 < ABS(fVar18))) {
          fVar20 = 1.0;
          if ((fVar18 <= 0.0) && (fVar20 = local_138, fVar18 < 0.0)) {
            fVar20 = _DAT_086648ec;
          }
          fVar20 = fVar20 * fVar6;
          local_12c = local_17c;
          pVVar19 = (Vec3 *)&local_13c;
          local_124 = local_178;
          this_00 = local_17c;
          local_128 = local_138;
          (anonymous_namespace)::rotate2d((Vec3 *)&local_12c,pVVar19,fVar20);
        }
        fVar18 = local_16c;
        fVar2 = local_168;
        if (fVar1 * fVar5 <= fVar4) {
          fVar18 = fVar1 * local_13c * fVar5;
          fVar2 = fVar1 * local_134 * fVar5;
        }
        local_144 = fVar2 + local_144;
        local_14c = fVar18 + local_14c;
        iVar12 = (**(code **)(*local_1a0 + 0x1c))(local_1a0,pVVar19,fVar20,this_00);
        fVar20 = *(float *)(iVar12 + 4);
        (**(code **)(*IAIEnvironment::instance + 0xb8))
                  (IAIEnvironment::instance,param_2,local_14c,local_144,&local_19c,&local_15c,
                   &local_198);
        if ((fVar20 <= local_19c) || (fVar20 - local_19c <= local_198 + local_198)) {
          local_148 = local_19c + *(float *)(*(int *)(iVar9 + 0x14) + 0x18);
        }
        else {
          local_148 = fVar20 - local_198;
        }
        local_fc = local_15c;
        local_f8 = local_158;
        local_f4 = local_154;
        local_10c[0] = local_158 * local_134 - local_154 * local_138;
        local_10c[1] = local_154 * local_13c - local_134 * local_15c;
        local_10c[2] = local_15c * local_138 - local_13c * local_158;
        fVar20 = local_10c[0] * local_10c[0] + local_10c[1] * local_10c[1] +
                 local_10c[2] * local_10c[2];
        if (_DAT_08665f9c <= ABS(fVar20 - 1.0)) {
          if (_DAT_08665f9c <= ABS(fVar20)) {
            fVar20 = 1.0 / SQRT(fVar20);
            local_10c[0] = local_10c[0] * fVar20;
            local_10c[1] = local_10c[1] * fVar20;
            local_10c[2] = fVar20 * local_10c[2];
          }
          else {
            local_10c[0] = 0.0;
            local_10c[1] = 0.0;
            local_10c[2] = 0.0;
          }
        }
        local_13c = local_10c[1] * local_154 - local_158 * local_10c[2];
        local_138 = local_10c[2] * local_15c - local_154 * local_10c[0];
        local_134 = local_10c[0] * local_158 - local_10c[1] * local_15c;
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_13c);
        local_ec = (AIObjectPhysical *)local_13c;
        local_e8 = local_138;
        local_e4 = local_134;
        local_dc = local_14c;
        local_d8 = local_148;
        local_d4 = local_144;
        iVar9 = *piVar3;
        uVar14 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
        (**(code **)(iVar9 + 0xac))(piVar3,local_10c,uVar14);
        *(undefined4 *)(param_1 + 0x60) = 0;
        return 1;
      }
      *param_4 = false;
      return 1;
    }
    *param_4 = true;
  }
  else {
    *param_4 = true;
  }
  *param_3 = true;
  return 1;
}

