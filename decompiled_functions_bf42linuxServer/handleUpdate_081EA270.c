// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x081EA270


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Emitter::handleUpdate(float, unsigned int) */

void __thiscall dice::ref2::world::Emitter::handleUpdate(Emitter *this,float param_1,uint param_2)

{
  int iVar1;
  Emitter EVar2;
  float fVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  Emitter *pEVar7;
  Emitter *pEVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined1 *puVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  Emitter *pEVar15;
  ushort uVar16;
  longdouble lVar17;
  longdouble lVar18;
  longdouble extraout_ST0;
  longdouble extraout_ST0_00;
  float fVar19;
  undefined1 auStack_31c [12];
  float local_310;
  float local_30c;
  Emitter *local_2f0;
  Emitter *local_2ec;
  Emitter *local_2e8;
  Emitter *local_2e4;
  Emitter *local_2e0;
  Emitter *local_2dc;
  Emitter *local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  Emitter *local_2c0;
  Emitter *local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  Emitter *local_278;
  float local_26c;
  Emitter *local_268;
  float local_264;
  float local_260;
  Emitter *local_25c;
  int *local_258;
  Emitter *local_254;
  Emitter *local_250;
  undefined1 local_24c [16];
  undefined1 local_23c [224];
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
  float local_11c;
  float local_118;
  float local_114;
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
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  Emitter local_7c [108];
  
  if ((param_2 & 4) != 0) {
    return;
  }
  local_250 = *(Emitter **)(this + 0x4c);
  if (local_250 == (Emitter *)0x0) {
    return;
  }
  if ((mDebugNoParticles != '\0') && (local_250[0x41a] == (Emitter)0x0)) {
    return;
  }
  local_254 = (Emitter *)(**(code **)(*bf::game + 8))();
  if (local_250[0x41a] == (Emitter)0x0) {
    return;
  }
  if (local_254 == (Emitter *)0x0) {
    return;
  }
  local_258 = (int *)getRootParent((ICompositeObject *)this);
  lVar18 = (longdouble)0;
  pfVar12 = (float *)auStack_31c;
  local_25c = (Emitter *)local_258[0x18];
  if (lVar18 < (longdouble)*(float *)(this + 0x108)) {
    lVar17 = (longdouble)*(float *)(this + 0x108) - (longdouble)param_1;
    *(float *)(this + 0x108) = (float)lVar17;
    if (lVar18 <= lVar17) {
      return;
    }
    param_1 = (float)(lVar17 + (longdouble)param_1);
    *(float *)(this + 0x108) = (float)lVar18;
  }
  if (lVar18 <= (longdouble)*(float *)(this + 0x110)) {
    *(float *)(this + 0x110) = (float)((longdouble)*(float *)(this + 0x110) + (longdouble)param_1);
  }
  else {
    *(float *)(this + 0x110) = (float)lVar18;
  }
  lVar17 = (longdouble)*(float *)(this + 0x10c);
  if (((longdouble)*(float *)(this + 0x110) < lVar17) &&
     ((byte)(lVar17 < lVar18 | (byte)((ushort)((ushort)(NAN(lVar17) || NAN(lVar18)) << 10) >> 8) |
            (byte)((ushort)((ushort)(lVar17 == lVar18) << 0xe) >> 8)) != 0x40)) goto LAB_081ea5a9;
  if (local_250[0x135] == (Emitter)0x0) {
    (**(code **)(*(int *)this + 0x9c))();
    return;
  }
  if (local_250[0x158] == (Emitter)0x0) {
    lVar18 = (longdouble)Random::getContinuousRandom();
  }
  else {
    local_260 = *(float *)(local_250 + 0x154);
    fVar19 = *(float *)(local_250 + 0x14c);
    fVar3 = *(float *)(local_250 + 0x150);
    if (fVar19 == 1.4013e-45) {
      iVar5 = Random::getRaw((Random *)&Rand);
      lVar17 = (longdouble)(int)((iVar5 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10 *
               ((longdouble)local_260 - (longdouble)fVar3) + (longdouble)fVar3;
      local_310 = fVar3;
    }
    else if ((int)fVar19 < 2) {
      lVar17 = (longdouble)fVar3;
      local_310 = fVar3;
      if (fVar19 != 0.0) {
        lVar17 = lVar18;
      }
    }
    else if (fVar19 == 2.8026e-45) {
      local_30c = -fVar3;
      local_310 = fVar3;
      iVar5 = Random::getRaw((Random *)&Rand);
      fVar19 = logf((float)(int)((iVar5 >> 7 | 1U) + 1) * _DAT_08678f10);
      lVar17 = (longdouble)local_30c * (longdouble)fVar19;
    }
    else {
      lVar17 = lVar18;
      if (fVar19 == 4.2039e-45) {
        lVar18 = (longdouble)Random::getNormal((Random *)&Rand);
        lVar17 = lVar18 * (longdouble)local_260 + (longdouble)fVar3;
        local_310 = fVar3;
      }
    }
    local_30c = (float)lVar17;
    iVar5 = Random::getRaw((Random *)&Rand);
    lVar18 = (longdouble)local_30c;
    if ((float)(int)((iVar5 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar18 = -lVar18;
    }
  }
  *(float *)(this + 0x108) = (float)lVar18;
  if (local_250[0x16c] == (Emitter)0x0) {
    lVar18 = (longdouble)Random::getContinuousRandom();
  }
  else {
    local_264 = *(float *)(local_250 + 0x168);
    fVar19 = *(float *)(local_250 + 0x160);
    fVar3 = *(float *)(local_250 + 0x164);
    if (fVar19 == 1.4013e-45) {
      iVar5 = Random::getRaw((Random *)&Rand);
      lVar18 = (longdouble)(int)((iVar5 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10 *
               ((longdouble)local_264 - (longdouble)fVar3) + (longdouble)fVar3;
      local_310 = fVar3;
    }
    else if ((int)fVar19 < 2) {
      lVar18 = (longdouble)fVar3;
      local_310 = fVar3;
      if (fVar19 != 0.0) {
LAB_081ea493:
        lVar18 = (longdouble)0;
      }
    }
    else if (fVar19 == 2.8026e-45) {
      local_30c = -fVar3;
      local_310 = fVar3;
      iVar5 = Random::getRaw((Random *)&Rand);
      fVar19 = logf((float)(int)((iVar5 >> 7 | 1U) + 1) * _DAT_08678f10);
      lVar18 = (longdouble)local_30c * (longdouble)fVar19;
    }
    else {
      if (fVar19 != 4.2039e-45) goto LAB_081ea493;
      lVar18 = (longdouble)Random::getNormal((Random *)&Rand);
      lVar18 = lVar18 * (longdouble)local_264 + (longdouble)fVar3;
      local_310 = fVar3;
    }
    local_30c = (float)lVar18;
    iVar5 = Random::getRaw((Random *)&Rand);
    lVar18 = (longdouble)local_30c;
    if ((float)(int)((iVar5 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar18 = -lVar18;
    }
  }
  fVar19 = _DAT_08674ba4;
  lVar17 = (longdouble)_DAT_08674ba4;
  *(float *)(this + 0x10c) = (float)lVar18;
  if (lVar18 < lVar17) {
    *(float *)(this + 0x10c) = fVar19;
  }
  *(undefined4 *)(this + 0x110) = 0;
  if (local_25c == (Emitter *)0x0) {
    puVar11 = &stack0xfffffcd4;
    lVar18 = (longdouble)calcInvItensity(this,(EmitterTemplate *)local_250,0.0);
    *(float *)(this + 0x114) = (float)lVar18;
  }
  else {
    iVar5 = (**(code **)(*(int *)this + 0x40))();
    local_14c = *(float *)(iVar5 + 0x30);
    local_148 = *(float *)(iVar5 + 0x34);
    local_144 = *(float *)(iVar5 + 0x38);
    (**(code **)((int)*(float *)local_25c + 0x74))();
    puVar11 = &stack0xfffffcd0;
    lVar18 = (longdouble)
             calcInvItensity(this,(EmitterTemplate *)local_250,
                             SQRT(local_154 * local_154 +
                                  local_158 * local_158 + local_15c * local_15c));
    *(float *)(this + 0x114) = (float)lVar18;
  }
  pfVar12 = (float *)(puVar11 + 0x10);
LAB_081ea5a9:
  if (*(float *)(this + 0x104) <= 0.0) {
    EVar2 = local_250[0x417];
  }
  else {
    EVar2 = local_250[0x418];
  }
  if (EVar2 == (Emitter)0x0 && *(int *)(this + 0x124) == 0) {
    local_15c = 0.0;
    local_158 = 0.0;
    local_154 = 0.0;
    local_14c = 0.0;
    local_148 = 0.0;
    local_144 = 0.0;
    local_13c = 0.0;
    local_138 = 0.0;
    local_134 = 0.0;
    if (local_250[0x334] == (Emitter)0x0) {
      iVar5 = *(int *)this;
      *(Emitter **)((int)pfVar12 + -0x10) = this;
      pcVar4 = *(code **)(iVar5 + 0x40);
      *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec931;
      pEVar7 = (Emitter *)(*pcVar4)();
    }
    else {
      iVar5 = *objectManager;
      *(int **)((int)pfVar12 + -0x10) = objectManager;
      pcVar4 = *(code **)(iVar5 + 0x70);
      *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ea75a;
      piVar6 = (int *)(*pcVar4)();
      iVar5 = *piVar6;
      *(int **)((int)pfVar12 + -0x10) = piVar6;
      pcVar4 = *(code **)(iVar5 + 0x40);
      *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ea762;
      pEVar7 = (Emitter *)(*pcVar4)();
    }
    pfVar10 = local_10c;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar10 = *(float *)pEVar7;
      pEVar7 = pEVar7 + 4;
      pfVar10 = pfVar10 + 1;
    }
    iVar5 = *(int *)this;
    *(Emitter **)((int)pfVar12 + -0x10) = this;
    pcVar4 = *(code **)(iVar5 + 0x40);
    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ea77d;
    iVar5 = (*pcVar4)();
    local_278 = this + 0x118;
    local_12c = *(float *)(iVar5 + 0x30);
    local_128 = *(float *)(iVar5 + 0x34);
    local_124 = *(float *)(iVar5 + 0x38);
    local_114 = local_124 - *(float *)(this + 0x120);
    local_11c = local_12c - *(float *)(this + 0x118);
    local_118 = local_128 - *(float *)(this + 0x11c);
    local_27c = _DAT_0866ebd4 / param_1;
    local_26c = 0.0;
    if (*(float *)(this + 0x114) <= *(float *)(this + 0x110)) {
      local_2e4 = local_250 + 0x388;
      local_2e8 = local_250 + 0x39c;
      local_2ec = local_250 + 0x3b0;
      local_2d8 = local_250 + 0x34c;
      local_2dc = local_250 + 0x360;
      local_2e0 = local_250 + 0x374;
      local_2f0 = local_250 + 0x400;
      local_cc = local_11c;
      local_c8 = local_118;
      local_c4 = local_114;
      do {
        if (local_2e4[0xc] == (Emitter)0x0) {
          *(float *)((int)pfVar12 + -4) = *(float *)(local_2e4 + 8);
          pEVar7 = *(Emitter **)(local_2e4 + 4);
          *(Emitter **)((int)pfVar12 + -8) = pEVar7;
          *(float *)((int)pfVar12 + -0xc) = *(float *)(local_250 + 0x388);
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec91d;
          lVar18 = (longdouble)Random::getContinuousRandom();
        }
        else {
          local_280 = *(float *)(local_2e4 + 4);
          lVar18 = (longdouble)local_280;
          fVar19 = *(float *)(local_250 + 0x388);
          local_284 = *(float *)(local_2e4 + 8);
          if (fVar19 == 1.4013e-45) {
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec8ca;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            lVar18 = ((longdouble)local_284 - (longdouble)local_280) *
                     (longdouble)*(int *)((int)pfVar12 + -4) * (longdouble)_DAT_08678f10;
LAB_081ec857:
            lVar18 = lVar18 + (longdouble)local_280;
          }
          else if ((int)fVar19 < 2) {
            if (fVar19 != 0.0) goto LAB_081ea917;
          }
          else if (fVar19 == 2.8026e-45) {
            local_30c = -local_280;
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec87d;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            *(float *)((int)pfVar12 + -0x10) = (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec89c;
            fVar19 = logf(*(float *)((int)pfVar12 + -0x10));
            lVar18 = (longdouble)local_30c * (longdouble)fVar19;
          }
          else {
            if (fVar19 == 4.2039e-45) {
              *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec84e;
              lVar18 = (longdouble)Random::getNormal(*(Random **)((int)pfVar12 + -0x10));
              lVar18 = lVar18 * (longdouble)local_284;
              goto LAB_081ec857;
            }
LAB_081ea917:
            lVar18 = (longdouble)0;
          }
          local_30c = (float)lVar18;
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ea92c;
          iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
          *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
          lVar18 = (longdouble)local_30c;
          if ((float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10 <= (float)_DAT_08672750) {
            lVar18 = lVar18 * (longdouble)_DAT_086648ec;
          }
        }
        local_88 = (float)((longdouble)local_e8 * lVar18);
        local_8c = (float)((longdouble)local_ec * lVar18);
        local_84 = (float)(lVar18 * (longdouble)local_e4);
        local_13c = (float)((longdouble)local_ec * lVar18);
        local_138 = (float)((longdouble)local_e8 * lVar18);
        local_134 = (float)(lVar18 * (longdouble)local_e4);
        if (local_2e8[0xc] == (Emitter)0x0) {
          *(float *)((int)pfVar12 + -4) = *(float *)(local_2e8 + 8);
          *(float *)((int)pfVar12 + -8) = *(float *)(local_2e8 + 4);
          *(float *)((int)pfVar12 + -0xc) = *(float *)(local_250 + 0x39c);
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec832;
          lVar18 = (longdouble)Random::getContinuousRandom();
        }
        else {
          local_288 = *(float *)(local_2e8 + 4);
          lVar18 = (longdouble)local_288;
          fVar19 = *(float *)(local_250 + 0x39c);
          local_28c = *(float *)(local_2e8 + 8);
          if (fVar19 == 1.4013e-45) {
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec7df;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            lVar18 = ((longdouble)local_28c - (longdouble)local_288) *
                     (longdouble)*(int *)((int)pfVar12 + -4) * (longdouble)_DAT_08678f10;
LAB_081ec76c:
            lVar18 = lVar18 + (longdouble)local_288;
          }
          else if ((int)fVar19 < 2) {
            if (fVar19 != 0.0) goto LAB_081eaa05;
          }
          else if (fVar19 == 2.8026e-45) {
            local_30c = -local_288;
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec792;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            *(float *)((int)pfVar12 + -0x10) = (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec7b1;
            fVar19 = logf(*(float *)((int)pfVar12 + -0x10));
            lVar18 = (longdouble)local_30c * (longdouble)fVar19;
          }
          else {
            if (fVar19 == 4.2039e-45) {
              *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec763;
              lVar18 = (longdouble)Random::getNormal(*(Random **)((int)pfVar12 + -0x10));
              lVar18 = lVar18 * (longdouble)local_28c;
              goto LAB_081ec76c;
            }
LAB_081eaa05:
            lVar18 = (longdouble)0;
          }
          local_30c = (float)lVar18;
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eaa1a;
          iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
          *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
          lVar18 = (longdouble)local_30c;
          if ((float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10 <= (float)_DAT_08672750) {
            lVar18 = lVar18 * (longdouble)_DAT_086648ec;
          }
        }
        local_88 = (float)((longdouble)local_f8 * lVar18);
        local_8c = (float)((longdouble)local_fc * lVar18);
        local_84 = (float)(lVar18 * (longdouble)local_f4);
        local_13c = (float)((longdouble)local_fc * lVar18 + (longdouble)local_13c);
        local_138 = (float)((longdouble)local_f8 * lVar18 + (longdouble)local_138);
        local_134 = (float)(lVar18 * (longdouble)local_f4 + (longdouble)local_134);
        if (local_2ec[0xc] == (Emitter)0x0) {
          *(float *)((int)pfVar12 + -4) = *(float *)(local_2ec + 8);
          *(float *)((int)pfVar12 + -8) = *(float *)(local_2ec + 4);
          *(float *)((int)pfVar12 + -0xc) = *(float *)(local_250 + 0x3b0);
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec747;
          lVar18 = (longdouble)Random::getContinuousRandom();
        }
        else {
          local_290 = *(float *)(local_2ec + 4);
          lVar18 = (longdouble)local_290;
          fVar19 = *(float *)(local_250 + 0x3b0);
          local_294 = *(float *)(local_2ec + 8);
          if (fVar19 == 1.4013e-45) {
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec6f4;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            lVar18 = ((longdouble)local_294 - (longdouble)local_290) *
                     (longdouble)*(int *)((int)pfVar12 + -4) * (longdouble)_DAT_08678f10;
LAB_081ec681:
            lVar18 = lVar18 + (longdouble)local_290;
          }
          else if ((int)fVar19 < 2) {
            if (fVar19 != 0.0) goto LAB_081eab09;
          }
          else if (fVar19 == 2.8026e-45) {
            local_30c = -local_290;
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec6a7;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            *(float *)((int)pfVar12 + -0x10) = (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec6c6;
            fVar19 = logf(*(float *)((int)pfVar12 + -0x10));
            lVar18 = (longdouble)local_30c * (longdouble)fVar19;
          }
          else {
            if (fVar19 == 4.2039e-45) {
              *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec678;
              lVar18 = (longdouble)Random::getNormal(*(Random **)((int)pfVar12 + -0x10));
              lVar18 = lVar18 * (longdouble)local_294;
              goto LAB_081ec681;
            }
LAB_081eab09:
            lVar18 = (longdouble)0;
          }
          local_30c = (float)lVar18;
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eab1e;
          iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
          *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
          lVar18 = (longdouble)local_30c;
          if ((float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10 <= (float)_DAT_08672750) {
            lVar18 = lVar18 * (longdouble)_DAT_086648ec;
          }
        }
        pEVar8 = local_278;
        local_138 = (float)((longdouble)local_10c[1] * lVar18 + (longdouble)local_138);
        local_13c = (float)((longdouble)local_10c[0] * lVar18 + (longdouble)local_13c);
        local_134 = (float)(lVar18 * (longdouble)local_10c[2] + (longdouble)local_134);
        local_84 = local_26c * local_27c;
        local_8c = local_11c * local_84;
        local_88 = local_118 * local_84;
        local_84 = local_84 * local_114;
        local_14c = local_8c + *(float *)(this + 0x118);
        local_148 = local_88 + *(float *)(local_278 + 4);
        local_144 = local_84 + *(float *)(local_278 + 8);
        if (local_2d8[0xc] == (Emitter)0x0) {
          *(float *)((int)pfVar12 + -4) = *(float *)(local_2d8 + 8);
          pEVar8 = *(Emitter **)(local_2d8 + 4);
          *(Emitter **)((int)pfVar12 + -8) = pEVar8;
          pEVar7 = *(Emitter **)(local_250 + 0x34c);
          *(Emitter **)((int)pfVar12 + -0xc) = pEVar7;
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec65c;
          lVar18 = (longdouble)Random::getContinuousRandom();
        }
        else {
          local_298 = *(float *)(local_2d8 + 4);
          lVar18 = (longdouble)local_298;
          fVar19 = *(float *)(local_250 + 0x34c);
          local_29c = *(float *)(local_2d8 + 8);
          if (fVar19 == 1.4013e-45) {
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec609;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            lVar18 = ((longdouble)local_29c - (longdouble)local_298) *
                     (longdouble)*(int *)((int)pfVar12 + -4) * (longdouble)_DAT_08678f10;
LAB_081ec596:
            lVar18 = lVar18 + (longdouble)local_298;
          }
          else if ((int)fVar19 < 2) {
            if (fVar19 != 0.0) goto LAB_081eac90;
          }
          else if (fVar19 == 2.8026e-45) {
            local_30c = -local_298;
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec5bc;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            *(float *)((int)pfVar12 + -0x10) = (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec5db;
            fVar19 = logf(*(float *)((int)pfVar12 + -0x10));
            lVar18 = (longdouble)local_30c * (longdouble)fVar19;
          }
          else {
            if (fVar19 == 4.2039e-45) {
              *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec58d;
              lVar18 = (longdouble)Random::getNormal(*(Random **)((int)pfVar12 + -0x10));
              lVar18 = lVar18 * (longdouble)local_29c;
              goto LAB_081ec596;
            }
LAB_081eac90:
            lVar18 = (longdouble)0;
          }
          local_30c = (float)lVar18;
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eaca5;
          iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
          *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
          lVar18 = (longdouble)local_30c;
          if ((float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10 <= (float)_DAT_08672750) {
            lVar18 = lVar18 * (longdouble)_DAT_086648ec;
          }
        }
        pEVar15 = local_250;
        local_88 = (float)((longdouble)local_e8 * lVar18);
        local_8c = (float)((longdouble)local_ec * lVar18);
        local_84 = (float)(lVar18 * (longdouble)local_e4);
        local_14c = (float)((longdouble)local_ec * lVar18 + (longdouble)local_14c);
        local_148 = (float)((longdouble)local_e8 * lVar18 + (longdouble)local_148);
        local_144 = (float)(lVar18 * (longdouble)local_e4 + (longdouble)local_144);
        if (local_2dc[0xc] == (Emitter)0x0) {
          *(float *)((int)pfVar12 + -4) = *(float *)(local_2dc + 8);
          *(float *)((int)pfVar12 + -8) = *(float *)(local_2dc + 4);
          *(float *)((int)pfVar12 + -0xc) = *(float *)(local_250 + 0x360);
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec571;
          lVar18 = (longdouble)Random::getContinuousRandom();
          pEVar15 = pEVar8;
        }
        else {
          local_2a0 = *(float *)(local_2dc + 4);
          lVar18 = (longdouble)local_2a0;
          fVar19 = *(float *)(local_250 + 0x360);
          local_2a4 = *(float *)(local_2dc + 8);
          if (fVar19 == 1.4013e-45) {
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec51e;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            lVar18 = ((longdouble)local_2a4 - (longdouble)local_2a0) *
                     (longdouble)*(int *)((int)pfVar12 + -4) * (longdouble)_DAT_08678f10;
LAB_081ec4ab:
            lVar18 = lVar18 + (longdouble)local_2a0;
          }
          else if ((int)fVar19 < 2) {
            if (fVar19 != 0.0) goto LAB_081ead94;
          }
          else if (fVar19 == 2.8026e-45) {
            local_30c = -local_2a0;
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec4d1;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            *(float *)((int)pfVar12 + -0x10) = (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec4f0;
            fVar19 = logf(*(float *)((int)pfVar12 + -0x10));
            lVar18 = (longdouble)local_30c * (longdouble)fVar19;
          }
          else {
            if (fVar19 == 4.2039e-45) {
              *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec4a2;
              lVar18 = (longdouble)Random::getNormal(*(Random **)((int)pfVar12 + -0x10));
              lVar18 = lVar18 * (longdouble)local_2a4;
              goto LAB_081ec4ab;
            }
LAB_081ead94:
            lVar18 = (longdouble)0;
          }
          local_30c = (float)lVar18;
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eada9;
          iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
          *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
          lVar18 = (longdouble)local_30c;
          if ((float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10 <= (float)_DAT_08672750) {
            lVar18 = lVar18 * (longdouble)_DAT_086648ec;
          }
        }
        pEVar8 = local_250;
        local_88 = (float)((longdouble)local_f8 * lVar18);
        local_8c = (float)((longdouble)local_fc * lVar18);
        local_84 = (float)(lVar18 * (longdouble)local_f4);
        local_14c = (float)((longdouble)local_fc * lVar18 + (longdouble)local_14c);
        local_148 = (float)((longdouble)local_f8 * lVar18 + (longdouble)local_148);
        local_144 = (float)(lVar18 * (longdouble)local_f4 + (longdouble)local_144);
        if (local_2e0[0xc] == (Emitter)0x0) {
          *(float *)((int)pfVar12 + -4) = *(float *)(local_2e0 + 8);
          *(float *)((int)pfVar12 + -8) = *(float *)(local_2e0 + 4);
          *(float *)((int)pfVar12 + -0xc) = *(float *)(local_250 + 0x374);
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec486;
          lVar18 = (longdouble)Random::getContinuousRandom();
          pEVar8 = pEVar15;
        }
        else {
          local_2a8 = *(float *)(local_2e0 + 4);
          lVar18 = (longdouble)local_2a8;
          fVar19 = *(float *)(local_250 + 0x374);
          local_2ac = *(float *)(local_2e0 + 8);
          if (fVar19 == 1.4013e-45) {
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec433;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            lVar18 = ((longdouble)local_2ac - (longdouble)local_2a8) *
                     (longdouble)*(int *)((int)pfVar12 + -4) * (longdouble)_DAT_08678f10;
LAB_081ec3c0:
            lVar18 = lVar18 + (longdouble)local_2a8;
          }
          else if ((int)fVar19 < 2) {
            if (fVar19 != 0.0) goto LAB_081eae98;
          }
          else if (fVar19 == 2.8026e-45) {
            local_30c = -local_2a8;
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec3e6;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            *(float *)((int)pfVar12 + -0x10) = (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec405;
            fVar19 = logf(*(float *)((int)pfVar12 + -0x10));
            lVar18 = (longdouble)local_30c * (longdouble)fVar19;
          }
          else {
            if (fVar19 == 4.2039e-45) {
              *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec3b7;
              lVar18 = (longdouble)Random::getNormal(*(Random **)((int)pfVar12 + -0x10));
              lVar18 = lVar18 * (longdouble)local_2ac;
              goto LAB_081ec3c0;
            }
LAB_081eae98:
            lVar18 = (longdouble)0;
          }
          local_30c = (float)lVar18;
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eaead;
          iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
          *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
          lVar18 = (longdouble)local_30c;
          if ((float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10 <= (float)_DAT_08672750) {
            lVar18 = lVar18 * (longdouble)_DAT_086648ec;
          }
        }
        pEVar15 = local_250;
        local_8c = local_26c * local_13c;
        local_88 = local_26c * local_138;
        local_84 = local_26c * local_134;
        local_14c = local_8c + (float)((longdouble)local_10c[0] * lVar18 + (longdouble)local_14c);
        local_148 = local_88 + (float)((longdouble)local_10c[1] * lVar18 + (longdouble)local_148);
        local_144 = local_84 + (float)(lVar18 * (longdouble)local_10c[2] + (longdouble)local_144);
        if (local_2f0[0xc] == (Emitter)0x0) {
          *(float *)((int)pfVar12 + -4) = *(float *)(local_2f0 + 8);
          *(float *)((int)pfVar12 + -8) = *(float *)(local_2f0 + 4);
          *(float *)((int)pfVar12 + -0xc) = *(float *)(local_250 + 0x400);
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec39b;
          lVar18 = (longdouble)Random::getContinuousRandom();
          pEVar15 = pEVar8;
        }
        else {
          local_2b4 = *(float *)(local_2f0 + 4);
          lVar18 = (longdouble)local_2b4;
          fVar19 = *(float *)(local_250 + 0x400);
          local_2b8 = *(float *)(local_2f0 + 8);
          if (fVar19 == 1.4013e-45) {
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec348;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            lVar18 = ((longdouble)local_2b8 - (longdouble)local_2b4) *
                     (longdouble)*(int *)((int)pfVar12 + -4) * (longdouble)_DAT_08678f10;
LAB_081ec2d5:
            lVar18 = lVar18 + (longdouble)local_2b4;
          }
          else if ((int)fVar19 < 2) {
            if (fVar19 != 0.0) goto LAB_081eaff4;
          }
          else if (fVar19 == 2.8026e-45) {
            local_30c = -local_2b4;
            *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec2fb;
            iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
            *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
            *(float *)((int)pfVar12 + -0x10) = (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec31a;
            fVar19 = logf(*(float *)((int)pfVar12 + -0x10));
            lVar18 = (longdouble)local_30c * (longdouble)fVar19;
          }
          else {
            if (fVar19 == 4.2039e-45) {
              *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec2cc;
              lVar18 = (longdouble)Random::getNormal(*(Random **)((int)pfVar12 + -0x10));
              lVar18 = lVar18 * (longdouble)local_2b8;
              goto LAB_081ec2d5;
            }
LAB_081eaff4:
            lVar18 = (longdouble)0;
          }
          local_30c = (float)lVar18;
          *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb009;
          iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
          *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
          lVar18 = (longdouble)local_30c;
          if ((float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10 <= (float)_DAT_08672750) {
            lVar18 = lVar18 * (longdouble)_DAT_086648ec;
          }
        }
        local_2b0 = (float)lVar18;
        if (local_250[0x416] == (Emitter)0x0) {
          if ((byte)(local_2b0 < 0.0 | (byte)((ushort)((ushort)NAN(local_2b0) << 10) >> 8) |
                    (byte)((ushort)((ushort)(local_2b0 == 0.0) << 0xe) >> 8)) != 0x40) {
            *(float *)((int)pfVar12 + -0xc) = local_2b0;
            *(float **)((int)pfVar12 + -0x10) = local_10c;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec2b0;
            roll<float>(*(BaseMatrix4 **)((int)pfVar12 + -0x10),*(float *)((int)pfVar12 + -0xc));
          }
          if (local_250[0x419] != (Emitter)0x0) {
            pEVar15 = *(Emitter **)(this + 300);
            fVar19 = local_88;
            if (pEVar15 == (Emitter *)0x0) {
              local_8c = 0.0;
              local_88 = 1.0;
              local_84 = 0.0;
              if ((0.0 < _DAT_08665f9c) || (_DAT_08665f9c <= 1.0)) {
                local_f8 = 1.0;
                iVar5 = 0;
              }
              else {
                iVar5 = -0x4e21;
                local_f8 = 0.0;
              }
              local_f4 = 0.0;
              local_fc = 0.0;
              fVar19 = 1.0;
              if (iVar5 == 0) {
                *(float **)((int)pfVar12 + -0x10) = &local_ec;
                *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec0dd;
                iVar5 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                                  (*(BaseVector3<float,dice::ref2::VectorTraits3<float>> **)
                                    ((int)pfVar12 + -0x10));
                fVar19 = local_88;
                if (iVar5 == 0) {
                  *(float **)((int)pfVar12 + -0x10) = local_10c;
                  local_10c[0] = local_e4 * local_f8 - local_e8 * local_f4;
                  local_10c[1] = local_ec * local_f4 - local_e4 * local_fc;
                  local_10c[2] = local_e8 * local_fc - local_ec * local_f8;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec15f;
                  iVar5 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                                    (*(BaseVector3<float,dice::ref2::VectorTraits3<float>> **)
                                      ((int)pfVar12 + -0x10));
                  fVar19 = local_88;
                  if (iVar5 == 0) {
                    *(float **)((int)pfVar12 + -0x10) = &local_ec;
                    pEVar15 = (Emitter *)&local_fc;
                    local_ec = local_10c[1] * local_f4 - local_10c[2] * local_f8;
                    local_e8 = local_10c[2] * local_fc - local_f4 * local_10c[0];
                    local_e4 = local_f8 * local_10c[0] - local_fc * local_10c[1];
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec1e5;
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                              (*(BaseVector3<float,dice::ref2::VectorTraits3<float>> **)
                                ((int)pfVar12 + -0x10));
                    *(Emitter **)((int)pfVar12 + -0x10) = pEVar15;
                    local_fc = local_e8 * local_10c[2] - local_e4 * local_10c[1];
                    local_f4 = local_ec * local_10c[1] - local_e8 * local_10c[0];
                    local_f8 = local_e4 * local_10c[0] - local_ec * local_10c[2];
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec251;
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                              (*(BaseVector3<float,dice::ref2::VectorTraits3<float>> **)
                                ((int)pfVar12 + -0x10));
                    fVar19 = local_88;
                  }
                }
              }
            }
            local_88 = fVar19;
            *(Emitter **)((int)pfVar12 + -4) = pEVar7;
            iVar5 = *geom::terrainBase;
            *(undefined4 *)((int)pfVar12 + -8) = 0;
            *(undefined4 *)((int)pfVar12 + -0xc) = 0;
            *(int **)((int)pfVar12 + -0x10) = geom::terrainBase;
            pcVar4 = *(code **)(iVar5 + 0x5c);
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb15f;
            lVar18 = (longdouble)(*pcVar4)();
            local_148 = (float)(lVar18 + (longdouble)_DAT_08679274);
          }
        }
        local_dc = local_14c;
        local_d8 = local_148;
        local_d4 = local_144;
        pEVar8 = *(Emitter **)(this + 300);
        local_268 = pEVar8;
        if (pEVar8 == (Emitter *)0x0) {
          if (local_250[0x41a] == (Emitter)0x0) {
            pEVar15 = (Emitter *)local_10c;
            iVar5 = **(int **)(this + 0x124);
            *(int **)((int)pfVar12 + -0x10) = *(int **)(this + 0x124);
            pcVar4 = *(code **)(iVar5 + 0x2c);
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb1d1;
            pEVar8 = (Emitter *)(*pcVar4)();
            fVar19 = *(float *)pEVar8;
            *(Emitter **)((int)pfVar12 + -0xc) = pEVar15;
            *(Emitter **)((int)pfVar12 + -0x10) = pEVar8;
            pcVar4 = *(code **)((int)fVar19 + 0x44);
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb1e2;
            local_268 = pEVar8;
            (*pcVar4)();
            fVar19 = *(float *)pEVar8;
            *(Emitter **)((int)pfVar12 + -0x10) = pEVar8;
            pcVar4 = *(code **)((int)fVar19 + 0x14);
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb1ea;
            (*pcVar4)();
            uVar9 = extraout_ECX;
          }
          else {
            *(Emitter **)((int)pfVar12 + -4) = this;
            *(Emitter **)((int)pfVar12 + -8) = this;
            *(float **)((int)pfVar12 + -0xc) = local_10c;
            *(float **)((int)pfVar12 + -0x10) = &local_9c;
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ec007;
            getRotation<float>(*(ref2 **)((int)pfVar12 + -0x10),
                               *(BaseMatrix4 **)((int)pfVar12 + -0xc));
            pEVar7 = local_254;
            local_84 = local_94;
            local_8c = local_9c;
            local_88 = local_98;
            local_ac = local_dc;
            local_a4 = local_d4;
            local_a8 = local_d8;
            pEVar15 = *(Emitter **)((local_254 == (Emitter *)0x0) - 1 & (uint)(local_254 + -0xf8));
            *(float *)((int)pfVar12 + -0x10) = local_d4;
            *(float *)((int)pfVar12 + -0xc) = local_9c;
            *(float *)((int)pfVar12 + -0x18) = local_dc;
            *(float *)((int)pfVar12 + -0x14) = local_d8;
            *(float *)((int)pfVar12 + -8) = local_98;
            *(float *)((int)pfVar12 + -4) = local_94;
            *(undefined4 *)((int)pfVar12 + -0x1c) = *(undefined4 *)(this + 0x124);
            *(uint *)((int)pfVar12 + -0x20) =
                 (uint)(local_254 + -0xf8) & (local_254 == (Emitter *)0x0) - 1;
            pcVar4 = *(code **)(pEVar15 + 0x50);
            *(undefined4 *)((int)pfVar12 + -0x24) = 0x81ec0c0;
            local_268 = (Emitter *)(*pcVar4)();
            uVar9 = extraout_ECX_00;
          }
          if (local_250[0x416] != (Emitter)0x0) {
            local_2bc = (Emitter *)0x0;
            if (local_268 != (Emitter *)0x0) {
              *(undefined4 *)((int)pfVar12 + -4) = uVar9;
              *(undefined4 *)((int)pfVar12 + -8) = uVar9;
              fVar19 = *(float *)local_268;
              *(undefined4 *)((int)pfVar12 + -0xc) = IID_ICompositeObject;
              *(Emitter **)((int)pfVar12 + -0x10) = local_268;
              pcVar4 = *(code **)((int)fVar19 + 8);
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb229;
              local_2bc = (Emitter *)(*pcVar4)();
            }
            pEVar15 = local_2bc;
            if (local_2bc != (Emitter *)0x0) {
              iVar5 = **(int **)(local_268 + 0x4c);
              *(int **)((int)pfVar12 + -0x10) = *(int **)(local_268 + 0x4c);
              pcVar4 = *(code **)(iVar5 + 0xc);
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb252;
              iVar5 = (*pcVar4)();
              if (iVar5 != CID_SpriteParticleNewTemplate) {
                *(Emitter **)((int)pfVar12 + -4) = pEVar7;
                *(Emitter **)((int)pfVar12 + -8) = pEVar7;
                iVar5 = *(int *)this;
                *(Emitter **)((int)pfVar12 + -0xc) = local_2bc;
                *(Emitter **)((int)pfVar12 + -0x10) = this;
                pcVar4 = *(code **)(iVar5 + 0x80);
                *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb272;
                (*pcVar4)();
                if (*(float *)(local_2bc + 0x50) == 0.0) {
                  *(undefined4 *)((int)pfVar12 + -4) = extraout_EDX;
                  *(float **)((int)pfVar12 + -8) = &local_9c;
                  *(undefined1 **)((int)pfVar12 + -0xc) = &DAT_08663f96;
                  *(float **)((int)pfVar12 + -0x10) = &local_8c;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebf56;
                  std::string::string(*(string **)((int)pfVar12 + -0x10),
                                      *(char **)((int)pfVar12 + -0xc),
                                      *(allocator **)((int)pfVar12 + -8));
                  *(float **)((int)pfVar12 + -8) = &local_bc;
                  *(undefined1 **)((int)pfVar12 + -0xc) = &DAT_08663f96;
                  *(float **)((int)pfVar12 + -0x10) = &local_ac;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebf6b;
                  std::string::string(*(string **)((int)pfVar12 + -0x10),
                                      *(char **)((int)pfVar12 + -0xc),
                                      *(allocator **)((int)pfVar12 + -8));
                  *(float **)((int)pfVar12 + -0x10) = &local_8c;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0;
                  *(float **)((int)pfVar12 + -0x18) = &local_ac;
                  *(undefined4 *)((int)pfVar12 + -0x1c) = 4;
                  *(undefined1 **)((int)pfVar12 + -0x20) = local_24c;
                  *(undefined4 *)((int)pfVar12 + -0x24) = 0x81ebf85;
                  Debug::Debug();
                  *(char **)((int)pfVar12 + -0xc) = "Emitter add child on non composite object";
                  *(undefined1 **)((int)pfVar12 + -0x10) = local_23c;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebf99;
                  std::operator<<(*(ostream **)((int)pfVar12 + -0x10),
                                  *(char **)((int)pfVar12 + -0xc));
                  *(undefined1 **)((int)pfVar12 + -0x10) = local_24c;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebfa4;
                  Debug::~Debug(*(Debug **)((int)pfVar12 + -0x10));
                  LOCK();
                  piVar6 = (int *)((int)local_ac + -4);
                  iVar5 = *piVar6;
                  *piVar6 = *piVar6 + -1;
                  UNLOCK();
                  if (iVar5 < 1) {
                    *(float *)((int)pfVar12 + -4) = local_ac;
                    *(float *)((int)pfVar12 + -8) = local_ac;
                    *(float **)((int)pfVar12 + -0xc) = &local_cc;
                    *(int *)((int)pfVar12 + -0x10) = (int)local_ac + -0xc;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebfed;
                    std::string::_Rep::_M_destroy(*(allocator **)((int)pfVar12 + -0x10));
                  }
                  LOCK();
                  piVar6 = (int *)((int)local_8c + -4);
                  iVar1 = *piVar6;
                  *piVar6 = *piVar6 + -1;
                  UNLOCK();
                  if (iVar1 < 1) {
                    *(int *)((int)pfVar12 + -4) = iVar5;
                    *(int *)((int)pfVar12 + -8) = iVar5;
                    *(float **)((int)pfVar12 + -0xc) = &local_cc;
                    *(int *)((int)pfVar12 + -0x10) = (int)local_8c + -0xc;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebfdc;
                    std::string::_Rep::_M_destroy(*(allocator **)((int)pfVar12 + -0x10));
                  }
                }
                fVar19 = *(float *)local_2bc;
                *(Emitter **)((int)pfVar12 + -0x10) = local_2bc;
                pcVar4 = *(code **)((int)fVar19 + 0x74);
                *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb295;
                pEVar7 = (Emitter *)(*pcVar4)();
                local_2c0 = local_7c;
                pEVar15 = local_2c0;
                for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *(float *)pEVar15 = *(float *)pEVar7;
                  pEVar7 = pEVar7 + 4;
                  pEVar15 = pEVar15 + 4;
                }
                *(float *)((int)pfVar12 + -0xc) = local_2b0;
                *(Emitter **)((int)pfVar12 + -0x10) = local_7c;
                *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb2c0;
                roll<float>(*(BaseMatrix4 **)((int)pfVar12 + -0x10),*(float *)((int)pfVar12 + -0xc))
                ;
                fVar19 = *(float *)local_2bc;
                *(Emitter **)((int)pfVar12 + -0xc) = local_7c;
                *(Emitter **)((int)pfVar12 + -0x10) = local_2bc;
                pcVar4 = *(code **)((int)fVar19 + 0x78);
                *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb2cf;
                (*pcVar4)();
              }
            }
          }
          iVar5 = **(int **)(local_268 + 0x4c);
          *(int **)((int)pfVar12 + -0x10) = *(int **)(local_268 + 0x4c);
          pcVar4 = *(code **)(iVar5 + 0xc);
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb2e4;
          iVar5 = (*pcVar4)();
          if (iVar5 == CID_SpriteParticleNewTemplate) {
            *(Emitter **)(this + 300) = local_268;
            pEVar15 = local_268;
          }
          if (local_250[0x414] == (Emitter)0x0) {
            pEVar8 = *(Emitter **)(this + 300);
          }
          else {
            *(Emitter **)((int)pfVar12 + -4) = local_250;
            iVar5 = *local_258;
            *(undefined4 *)((int)pfVar12 + -8) = 0xc4a4;
            *(undefined4 *)((int)pfVar12 + -0xc) = 0xc4a4;
            *(int **)((int)pfVar12 + -0x10) = local_258;
            pcVar4 = *(code **)(iVar5 + 0x28);
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebe8d;
            piVar6 = (int *)(*pcVar4)();
            if (piVar6 == (int *)0x0) {
              pEVar8 = *(Emitter **)(this + 300);
            }
            else {
              iVar5 = **(int **)(local_268 + 0x4c);
              *(int **)((int)pfVar12 + -0x10) = *(int **)(local_268 + 0x4c);
              pcVar4 = *(code **)(iVar5 + 0xc);
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebea8;
              iVar5 = (*pcVar4)();
              pEVar15 = local_268;
              if (iVar5 == CID_SpriteParticleTemplate) {
                if (*(char *)((int)*(float *)(local_268 + 0x4c) + 0x1174) != '\0') {
                  iVar5 = *piVar6;
                  *(int **)((int)pfVar12 + -0x10) = piVar6;
                  pcVar4 = *(code **)(iVar5 + 0x1c);
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebeea;
                  lVar18 = (longdouble)(*pcVar4)();
                  local_2c4 = (float)lVar18;
                  iVar5 = *piVar6;
                  *(int **)((int)pfVar12 + -0x10) = piVar6;
                  pcVar4 = *(code **)(iVar5 + 0x14);
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebef8;
                  lVar17 = (longdouble)(*pcVar4)();
                  lVar18 = (longdouble)local_2c4;
                  local_2c4 = (float)(lVar18 / lVar17);
                  *(float *)(pEVar15 + 0x11c) = (float)((longdouble)_DAT_0866ebd4 - lVar18 / lVar17)
                  ;
                }
                pEVar8 = *(Emitter **)(this + 300);
              }
              else {
                pEVar8 = *(Emitter **)(this + 300);
                pEVar15 = this;
              }
            }
          }
        }
        if (pEVar8 == (Emitter *)0x0) {
          if (local_268 != (Emitter *)0x0) {
            pEVar15 = *(Emitter **)(local_268 + 0x60);
            if ((local_250[0x415] == (Emitter)0x0) && (pEVar15 != (Emitter *)0x0)) {
              local_14c = local_14c - local_12c;
              local_148 = local_148 - local_128;
              local_144 = local_144 - local_124;
              pEVar7 = local_250;
              if ((local_250[0x136] != (Emitter)0x0) &&
                 (pEVar7 = (Emitter *)0x0, local_25c != (Emitter *)0x0)) {
                fVar19 = *(float *)pEVar15;
                fVar3 = *(float *)local_25c;
                *(Emitter **)((int)pfVar12 + -0x10) = pEVar15;
                pcVar4 = *(code **)((int)fVar19 + 0x2c);
                *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb3b1;
                uVar9 = (*pcVar4)();
                *(undefined4 *)((int)pfVar12 + -8) = uVar9;
                *(Emitter **)((int)pfVar12 + -0xc) = local_25c;
                *(float **)((int)pfVar12 + -0x10) = &local_9c;
                pcVar4 = *(code **)((int)fVar3 + 0x74);
                *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb3c0;
                (*pcVar4)();
                local_84 = *(float *)(local_250 + 0x138);
                local_8c = local_9c * local_84;
                local_88 = local_98 * local_84;
                local_84 = local_84 * local_94;
                local_13c = local_8c + local_13c;
                local_138 = local_88 + local_138;
                local_134 = local_84 + local_134;
                iVar5 = *basicPhysicsSystem;
                *(int **)((int)pfVar12 + -0x14) = basicPhysicsSystem;
                pcVar4 = *(code **)(iVar5 + 0x14);
                *(undefined4 *)((int)pfVar12 + -0x18) = 0x81eb434;
                pEVar7 = (Emitter *)(*pcVar4)();
                pfVar12 = (float *)((int)pfVar12 + -4);
                local_138 = (float)((longdouble)local_138 -
                                   ((longdouble)_DAT_08674bc4 / (longdouble)g_simulationFps) *
                                   extraout_ST0);
              }
              *(Emitter **)((int)pfVar12 + -4) = pEVar7;
              *(Emitter **)((int)pfVar12 + -8) = pEVar7;
              fVar19 = *(float *)pEVar15;
              *(float **)((int)pfVar12 + -0xc) = &local_13c;
              *(Emitter **)((int)pfVar12 + -0x10) = pEVar15;
              pcVar4 = *(code **)((int)fVar19 + 0x40);
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb460;
              (*pcVar4)();
              if (((byte)local_268[7] & 4) == 0) {
                if (local_250[0x3d0] == (Emitter)0x0) {
                  *(float *)((int)pfVar12 + -4) = *(float *)(local_250 + 0x3cc);
                  *(float *)((int)pfVar12 + -8) = *(float *)(local_250 + 0x3c8);
                  *(float *)((int)pfVar12 + -0xc) = *(float *)(local_250 + 0x3c4);
                  *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebc5b;
                  lVar18 = (longdouble)Random::getContinuousRandom();
                }
                else {
                  fVar19 = *(float *)(local_250 + 0x3c8);
                  local_2cc = *(float *)(local_250 + 0x3cc);
                  fVar3 = *(float *)(local_250 + 0x3c4);
                  if (fVar3 == 1.4013e-45) {
                    *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebbfe;
                    iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
                    *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
                    lVar18 = (longdouble)*(int *)((int)pfVar12 + -4) * (longdouble)_DAT_08678f10 *
                             ((longdouble)local_2cc - (longdouble)fVar19) + (longdouble)fVar19;
                    local_310 = fVar19;
                  }
                  else if ((int)fVar3 < 2) {
                    lVar18 = (longdouble)fVar19;
                    local_310 = fVar19;
                    if (fVar3 != 0.0) {
LAB_081eb4c4:
                      lVar18 = (longdouble)0;
                    }
                  }
                  else if (fVar3 == 2.8026e-45) {
                    *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                    local_30c = -fVar19;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebba7;
                    local_310 = fVar19;
                    iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
                    *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
                    *(float *)((int)pfVar12 + -0x10) =
                         (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebbc6;
                    fVar19 = logf(*(float *)((int)pfVar12 + -0x10));
                    lVar18 = (longdouble)local_30c * (longdouble)fVar19;
                  }
                  else {
                    if (fVar3 != 4.2039e-45) goto LAB_081eb4c4;
                    *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebb68;
                    lVar18 = (longdouble)Random::getNormal(*(Random **)((int)pfVar12 + -0x10));
                    lVar18 = lVar18 * (longdouble)local_2cc + (longdouble)fVar19;
                    local_310 = fVar19;
                  }
                  local_30c = (float)lVar18;
                  *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb4d9;
                  iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
                  *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
                  lVar18 = (longdouble)local_30c;
                  if ((float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10 <= (float)_DAT_08672750) {
                    lVar18 = lVar18 * (longdouble)_DAT_086648ec;
                  }
                }
                local_88 = (float)((longdouble)local_e8 * lVar18);
                local_8c = (float)((longdouble)local_ec * lVar18);
                local_84 = (float)(lVar18 * (longdouble)local_e4);
                local_13c = (float)((longdouble)local_ec * lVar18);
                local_138 = (float)((longdouble)local_e8 * lVar18);
                local_134 = (float)(lVar18 * (longdouble)local_e4);
                if (local_250[0x3e4] == (Emitter)0x0) {
                  *(float *)((int)pfVar12 + -4) = *(float *)(local_250 + 0x3e0);
                  *(float *)((int)pfVar12 + -8) = *(float *)(local_250 + 0x3dc);
                  *(float *)((int)pfVar12 + -0xc) = *(float *)(local_250 + 0x3d8);
                  *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebb4c;
                  lVar18 = (longdouble)Random::getContinuousRandom();
                }
                else {
                  fVar19 = *(float *)(local_250 + 0x3dc);
                  local_2d0 = *(float *)(local_250 + 0x3e0);
                  fVar3 = *(float *)(local_250 + 0x3d8);
                  if (fVar3 == 1.4013e-45) {
                    *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebaef;
                    iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
                    *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
                    lVar18 = (longdouble)*(int *)((int)pfVar12 + -4) * (longdouble)_DAT_08678f10 *
                             ((longdouble)local_2d0 - (longdouble)fVar19) + (longdouble)fVar19;
                    local_310 = fVar19;
                  }
                  else if ((int)fVar3 < 2) {
                    lVar18 = (longdouble)fVar19;
                    local_310 = fVar19;
                    if (fVar3 != 0.0) {
LAB_081eb5af:
                      lVar18 = (longdouble)0;
                    }
                  }
                  else if (fVar3 == 2.8026e-45) {
                    *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                    local_30c = -fVar19;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eba98;
                    local_310 = fVar19;
                    iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
                    *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
                    *(float *)((int)pfVar12 + -0x10) =
                         (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebab7;
                    fVar19 = logf(*(float *)((int)pfVar12 + -0x10));
                    lVar18 = (longdouble)local_30c * (longdouble)fVar19;
                  }
                  else {
                    if (fVar3 != 4.2039e-45) goto LAB_081eb5af;
                    *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eba59;
                    lVar18 = (longdouble)Random::getNormal(*(Random **)((int)pfVar12 + -0x10));
                    lVar18 = lVar18 * (longdouble)local_2d0 + (longdouble)fVar19;
                    local_310 = fVar19;
                  }
                  local_30c = (float)lVar18;
                  *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb5c4;
                  iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
                  *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
                  lVar18 = (longdouble)local_30c;
                  if ((float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10 <= (float)_DAT_08672750) {
                    lVar18 = lVar18 * (longdouble)_DAT_086648ec;
                  }
                }
                local_88 = (float)((longdouble)local_f8 * lVar18);
                local_8c = (float)((longdouble)local_fc * lVar18);
                local_84 = (float)(lVar18 * (longdouble)local_f4);
                local_13c = (float)((longdouble)local_fc * lVar18 + (longdouble)local_13c);
                local_138 = (float)((longdouble)local_f8 * lVar18 + (longdouble)local_138);
                local_134 = (float)(lVar18 * (longdouble)local_f4 + (longdouble)local_134);
                if (local_250[0x3f8] == (Emitter)0x0) {
                  *(float *)((int)pfVar12 + -4) = *(float *)(local_250 + 0x3f4);
                  *(float *)((int)pfVar12 + -8) = *(float *)(local_250 + 0x3f0);
                  *(float *)((int)pfVar12 + -0xc) = *(float *)(local_250 + 0x3ec);
                  *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eba3d;
                  pfVar10 = (float *)Random::getContinuousRandom();
                  lVar18 = extraout_ST0_00;
                }
                else {
                  fVar19 = *(float *)(local_250 + 0x3f0);
                  local_2d4 = *(float *)(local_250 + 0x3f4);
                  fVar3 = *(float *)(local_250 + 0x3ec);
                  if (fVar3 == 1.4013e-45) {
                    *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb9e0;
                    iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
                    *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
                    lVar18 = (longdouble)*(int *)((int)pfVar12 + -4) * (longdouble)_DAT_08678f10 *
                             ((longdouble)local_2d4 - (longdouble)fVar19) + (longdouble)fVar19;
                    local_310 = fVar19;
                  }
                  else if ((int)fVar3 < 2) {
                    lVar18 = (longdouble)fVar19;
                    local_310 = fVar19;
                    if (fVar3 != 0.0) {
LAB_081eb6b0:
                      lVar18 = (longdouble)0;
                    }
                  }
                  else if (fVar3 == 2.8026e-45) {
                    *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                    local_30c = -fVar19;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb989;
                    local_310 = fVar19;
                    iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
                    *(uint *)((int)pfVar12 + -4) = (iVar5 >> 7 | 1U) + 1;
                    *(float *)((int)pfVar12 + -0x10) =
                         (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb9a8;
                    fVar19 = logf(*(float *)((int)pfVar12 + -0x10));
                    lVar18 = (longdouble)local_30c * (longdouble)fVar19;
                  }
                  else {
                    if (fVar3 != 4.2039e-45) goto LAB_081eb6b0;
                    *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                    *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb94a;
                    lVar18 = (longdouble)Random::getNormal(*(Random **)((int)pfVar12 + -0x10));
                    lVar18 = lVar18 * (longdouble)local_2d4 + (longdouble)fVar19;
                    local_310 = fVar19;
                  }
                  local_30c = (float)lVar18;
                  *(undefined4 **)((int)pfVar12 + -0x10) = &Rand;
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb6c5;
                  iVar5 = Random::getRaw(*(Random **)((int)pfVar12 + -0x10));
                  iVar5 = (iVar5 >> 7 | 1U) + 1;
                  *(int *)((int)pfVar12 + -4) = iVar5;
                  lVar18 = (longdouble)local_30c;
                  fVar19 = (float)*(int *)((int)pfVar12 + -4) * _DAT_08678f10;
                  fVar3 = (float)_DAT_08672750;
                  uVar16 = (ushort)(fVar19 < fVar3) << 8 | (ushort)(NAN(fVar19) || NAN(fVar3)) << 10
                           | (ushort)(fVar19 == fVar3) << 0xe;
                  pfVar10 = (float *)CONCAT22((short)((uint)iVar5 >> 0x10),uVar16);
                  if ((char)(uVar16 >> 8) != '\0') {
                    lVar18 = lVar18 * (longdouble)_DAT_086648ec;
                  }
                }
                local_88 = (float)((longdouble)local_10c[1] * lVar18);
                local_8c = (float)((longdouble)local_10c[0] * lVar18);
                local_84 = (float)(lVar18 * (longdouble)local_10c[2]);
                local_13c = (float)((longdouble)local_10c[0] * lVar18 + (longdouble)local_13c);
                local_138 = (float)((longdouble)local_10c[1] * lVar18 + (longdouble)local_138);
                local_134 = (float)(lVar18 * (longdouble)local_10c[2] + (longdouble)local_134);
                if ((local_250[0x136] != (Emitter)0x0) && (local_25c != (Emitter *)0x0)) {
                  fVar19 = *(float *)local_25c;
                  *(Emitter **)((int)pfVar12 + -0x10) = local_25c;
                  pcVar4 = *(code **)((int)fVar19 + 0x3c);
                  *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb788;
                  pfVar10 = (float *)(*pcVar4)();
                  local_84 = *(float *)(local_250 + 0x138);
                  local_8c = *pfVar10 * local_84;
                  local_88 = pfVar10[1] * local_84;
                  local_84 = local_84 * pfVar10[2];
                  local_13c = local_8c + local_13c;
                  local_138 = local_88 + local_138;
                  local_134 = local_84 + local_134;
                }
                *(float **)((int)pfVar12 + -4) = pfVar10;
                *(float **)((int)pfVar12 + -8) = pfVar10;
                fVar19 = *(float *)pEVar15;
                *(float **)((int)pfVar12 + -0xc) = &local_13c;
                *(Emitter **)((int)pfVar12 + -0x10) = pEVar15;
                pcVar4 = *(code **)((int)fVar19 + 0x44);
                *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb7f9;
                (*pcVar4)();
              }
            }
            goto LAB_081eb7fc;
          }
        }
        else {
          *(Emitter **)((int)pfVar12 + -4) = pEVar8;
          fVar19 = *(float *)local_268;
          *(undefined4 *)((int)pfVar12 + -8) = 0;
          *(undefined4 *)((int)pfVar12 + -0xc) = 0x3802;
          *(Emitter **)((int)pfVar12 + -0x10) = local_268;
          pcVar4 = *(code **)((int)fVar19 + 0x2c);
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebc77;
          (*pcVar4)();
          pEVar8 = local_250;
          local_8c = local_14c;
          local_88 = local_148;
          local_84 = local_144;
          if ((local_250[0x136] != (Emitter)0x0) &&
             (pEVar15 = local_25c, local_25c != (Emitter *)0x0)) {
            local_bc = local_12c;
            local_b8 = local_128;
            *(Emitter **)((int)pfVar12 + -4) = pEVar7;
            local_b4 = local_124;
            fVar19 = *(float *)local_25c;
            *(float **)((int)pfVar12 + -8) = &local_bc;
            *(Emitter **)((int)pfVar12 + -0xc) = local_25c;
            *(float **)((int)pfVar12 + -0x10) = &local_ac;
            pcVar4 = *(code **)((int)fVar19 + 0x74);
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebcfb;
            (*pcVar4)();
            local_94 = *(float *)(pEVar8 + 0x138);
            local_9c = local_ac * local_94;
            local_98 = local_a8 * local_94;
            local_94 = local_94 * local_a4;
            local_13c = local_9c + local_13c;
            local_138 = local_98 + local_138;
            local_134 = local_94 + local_134;
            iVar5 = *basicPhysicsSystem;
            *(int **)((int)pfVar12 + -0x14) = basicPhysicsSystem;
            pcVar4 = *(code **)(iVar5 + 0x14);
            *(undefined4 *)((int)pfVar12 + -0x18) = 0x81ebd6e;
            lVar18 = (longdouble)(*pcVar4)();
            pfVar12 = (float *)((int)pfVar12 + -4);
            local_138 = (float)((longdouble)local_138 -
                               ((longdouble)_DAT_08674bc4 / (longdouble)g_simulationFps) * lVar18);
          }
          local_14c = local_14c - local_12c;
          local_148 = local_148 - local_128;
          local_144 = local_144 - local_124;
          if ((*(char *)(*(int *)(*(int *)(this + 0x124) + 0x30) + 0x13c8) == '\0') ||
             (local_250[0x414] == (Emitter)0x0)) {
            *(undefined4 *)((int)pfVar12 + -4) = 0;
            *(float **)((int)pfVar12 + -8) = &local_13c;
            *(float **)((int)pfVar12 + -0xc) = &local_8c;
            *(undefined4 *)((int)pfVar12 + -0x10) = *(undefined4 *)(this + 300);
          }
          else {
            *(Emitter **)((int)pfVar12 + -4) = this;
            iVar5 = *local_258;
            *(undefined4 *)((int)pfVar12 + -8) = 0xc4a4;
            *(undefined4 *)((int)pfVar12 + -0xc) = 0xc4a4;
            *(int **)((int)pfVar12 + -0x10) = local_258;
            pcVar4 = *(code **)(iVar5 + 0x28);
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebe20;
            piVar6 = (int *)(*pcVar4)();
            if (piVar6 == (int *)0x0) goto LAB_081eb7fc;
            iVar5 = *piVar6;
            pEVar15 = (Emitter *)&local_13c;
            *(int **)((int)pfVar12 + -0x10) = piVar6;
            pcVar4 = *(code **)(iVar5 + 0x1c);
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebe3c;
            lVar18 = (longdouble)(*pcVar4)();
            local_2c8 = (float)lVar18;
            iVar5 = *piVar6;
            *(int **)((int)pfVar12 + -0x10) = piVar6;
            pcVar4 = *(code **)(iVar5 + 0x14);
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebe4a;
            lVar17 = (longdouble)(*pcVar4)();
            lVar18 = (longdouble)local_2c8;
            local_2c8 = (float)(lVar18 / lVar17);
            *(float *)((int)pfVar12 + -4) = (float)((longdouble)_DAT_0866ebd4 - lVar18 / lVar17);
            *(Emitter **)((int)pfVar12 + -8) = pEVar15;
            *(float **)((int)pfVar12 + -0xc) = &local_8c;
            *(undefined4 *)((int)pfVar12 + -0x10) = *(undefined4 *)(this + 300);
          }
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ebe04;
          SpriteParticleNew::addParticle
                    (*(Vec3 **)((int)pfVar12 + -0x10),*(Vec3 **)((int)pfVar12 + -0xc),
                     *(float *)((int)pfVar12 + -8));
LAB_081eb7fc:
          pEVar7 = local_268;
          if (local_268 != (Emitter *)0x0) {
            iVar5 = **(int **)(local_268 + 0x4c);
            *(int **)((int)pfVar12 + -0x10) = *(int **)(local_268 + 0x4c);
            pcVar4 = *(code **)(iVar5 + 0xc);
            *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb818;
            iVar5 = (*pcVar4)();
            if ((iVar5 != CID_SpriteParticleNewTemplate) && (iVar5 != CID_ParticleTemplate)) {
              *(int *)((int)pfVar12 + -4) = iVar5;
              fVar19 = *(float *)pEVar7;
              *(undefined4 *)((int)pfVar12 + -8) = 0;
              *(undefined4 *)((int)pfVar12 + -0xc) = 0;
              *(Emitter **)((int)pfVar12 + -0x10) = pEVar7;
              pcVar4 = *(code **)((int)fVar19 + 0x9c);
              *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb839;
              (*pcVar4)();
            }
          }
        }
        if (local_25c == (Emitter *)0x0) {
          *(Emitter **)((int)pfVar12 + -4) = pEVar15;
          *(undefined4 *)((int)pfVar12 + -8) = 0;
          *(Emitter **)((int)pfVar12 + -0xc) = local_250;
          puVar14 = (undefined4 *)((int)pfVar12 + -0x10);
          *(Emitter **)((int)pfVar12 + -0x10) = this;
          pEVar7 = local_250;
        }
        else {
          iVar5 = *(int *)this;
          *(Emitter **)((int)pfVar12 + -0x10) = this;
          pcVar4 = *(code **)(iVar5 + 0x40);
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb862;
          iVar5 = (*pcVar4)();
          local_9c = *(float *)(iVar5 + 0x30);
          local_98 = *(float *)(iVar5 + 0x34);
          local_94 = *(float *)(iVar5 + 0x38);
          fVar19 = *(float *)local_25c;
          *(float **)((int)pfVar12 + -8) = &local_9c;
          *(Emitter **)((int)pfVar12 + -0xc) = local_25c;
          *(Emitter **)((int)pfVar12 + -0x10) = (Emitter *)&local_8c;
          pcVar4 = *(code **)((int)fVar19 + 0x74);
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81eb891;
          (*pcVar4)();
          *(float *)((int)pfVar12 + -0xc) =
               SQRT(local_84 * local_84 + local_88 * local_88 + local_8c * local_8c);
          *(Emitter **)((int)pfVar12 + -0x10) = local_250;
          puVar14 = (undefined4 *)((int)pfVar12 + -0x14);
          *(Emitter **)((int)pfVar12 + -0x14) = this;
          pEVar7 = (Emitter *)&local_8c;
        }
        puVar14[-1] = 0x81eb8c1;
        lVar18 = (longdouble)
                 calcInvItensity((Emitter *)*puVar14,(EmitterTemplate *)puVar14[1],(float)puVar14[2]
                                );
        pfVar12 = (float *)(puVar14 + 4);
        local_26c = (float)((longdouble)local_26c + lVar18);
        fVar19 = *(float *)(this + 0x114);
        *(float *)(this + 0x114) = (float)((longdouble)fVar19 + lVar18);
      } while ((longdouble)fVar19 + lVar18 <= (longdouble)*(float *)(this + 0x110));
    }
    *(float *)(this + 0x118) = local_12c;
    *(float *)(this + 0x11c) = local_128;
    *(float *)(this + 0x120) = local_124;
  }
  else if (local_250[0x135] != (Emitter)0x0) {
    if ((*(float *)(this + 0x114) + _DAT_086727d0 < *(float *)(this + 0x110)) &&
       (*(float *)(this + 0x114) < *(float *)(this + 0x110))) {
      do {
        if (local_25c == (Emitter *)0x0) {
          *(undefined4 *)((int)pfVar12 + -4) = 0;
          pfVar13 = (float *)((int)pfVar12 + -8);
          *(undefined4 *)((int)pfVar12 + -8) = 0;
        }
        else {
          iVar5 = *(int *)this;
          *(Emitter **)((int)pfVar12 + -0x10) = this;
          pcVar4 = *(code **)(iVar5 + 0x40);
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ea659;
          iVar5 = (*pcVar4)();
          local_14c = *(float *)(iVar5 + 0x30);
          local_148 = *(float *)(iVar5 + 0x34);
          local_144 = *(float *)(iVar5 + 0x38);
          fVar19 = *(float *)local_25c;
          *(float **)((int)pfVar12 + -8) = &local_14c;
          *(Emitter **)((int)pfVar12 + -0xc) = local_25c;
          *(float **)((int)pfVar12 + -0x10) = &local_15c;
          pcVar4 = *(code **)((int)fVar19 + 0x74);
          *(undefined4 *)((int)pfVar12 + -0x14) = 0x81ea688;
          (*pcVar4)();
          pfVar13 = (float *)((int)pfVar12 + -0xc);
          *(float *)((int)pfVar12 + -0xc) =
               SQRT(local_154 * local_154 + local_158 * local_158 + local_15c * local_15c);
        }
        pfVar13[-1] = (float)local_250;
        pfVar13[-2] = (float)this;
        pfVar13[-3] = 4.77424e-34;
        lVar18 = (longdouble)
                 calcInvItensity((Emitter *)pfVar13[-2],(EmitterTemplate *)pfVar13[-1],*pfVar13);
        pfVar12 = pfVar13 + 2;
        fVar19 = *(float *)(this + 0x114);
        *(float *)(this + 0x114) = (float)((longdouble)fVar19 + lVar18);
      } while ((longdouble)fVar19 + lVar18 < (longdouble)*(float *)(this + 0x110));
    }
  }
  return;
}

