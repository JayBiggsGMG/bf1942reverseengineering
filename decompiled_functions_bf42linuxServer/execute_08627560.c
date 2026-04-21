// Original: execute
// Cleaned: execute
// Address: 0x08627560


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryPlaneMoveToDirection::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryPlaneMoveToDirection::execute
          (EntryPlaneMoveToDirection *this,BotScript *param_1,Bot *param_2,bool *param_3,
          bool *param_4)

{
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> *this_00;
  undefined2 extraout_var;
  undefined4 extraout_EAX;
  undefined2 extraout_var_00;
  undefined4 uVar7;
  undefined4 extraout_EAX_00;
  int iVar8;
  undefined4 extraout_ECX;
  int *piVar9;
  undefined4 extraout_EDX;
  float *pfVar10;
  ushort uVar11;
  longdouble lVar12;
  longdouble lVar13;
  longdouble lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float local_3c0;
  float local_39c;
  float local_390;
  int *local_38c;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  undefined4 local_344;
  undefined4 local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  undefined4 local_304;
  undefined4 local_300;
  float local_2fc;
  float local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  float local_2ec;
  float local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_19c;
  float local_198;
  float local_194;
  float local_18c;
  float local_188;
  float local_184;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_ec;
  float local_e8;
  undefined4 local_e4;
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
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIPlanInterpreter/EntryPlaneMoveToDirection.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x46;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  local_12c = 0.0;
  local_128 = 0.0;
  local_124 = 0.0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_14c = 0;
  local_148 = 0;
  local_328 = 0.0;
  local_144 = 0;
  local_15c = 0x3f800000;
  local_158 = 0;
  local_154 = 0;
  local_16c = 0;
  local_168 = 0x3f800000;
  local_164 = 0;
  local_17c = 0;
  local_178 = 0;
  local_174 = 0x3f800000;
  local_18c = 0.0;
  local_188 = 0.0;
  local_184 = 0.0;
  local_2e4 = 0;
  local_2e0 = 0;
  local_2ec = 0.0;
  local_2e8 = 0.0;
  local_2f4 = 0;
  local_2f0 = 0;
  local_2fc = 0.0;
  local_2f8 = 0.0;
  local_304 = 0;
  local_300 = 0;
  local_30c = 0.0;
  local_308 = 0.0;
  local_314 = 0.0;
  local_310 = 0.0;
  local_31c = 0;
  local_318 = 0;
  local_324 = 0;
  local_320 = 0;
  local_32c = 0.0;
  local_334 = 0.0;
  local_330 = 0.0;
  local_33c = 0.0;
  local_338 = 0.0;
  local_344 = 0;
  local_340 = 0;
  cVar3 = (**(code **)**(undefined4 **)(param_1 + 0x60))(*(undefined4 **)(param_1 + 0x60),param_2);
  if (cVar3 == '\0') {
    *param_4 = false;
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
  piVar9 = informationManager;
  pfVar5 = *(float **)(param_2 + 4);
  if (((uint)pfVar5[0x37] & 1) == 0) {
    local_360 = 0.0;
  }
  else {
    local_360 = *pfVar5;
  }
  if (((uint)pfVar5[0x37] >> 1 & 1) == 0) {
    local_364 = 0.0;
  }
  else {
    local_364 = pfVar5[1];
  }
  if (((uint)pfVar5[0x37] >> 2 & 1) == 0) {
    local_368 = 0.0;
  }
  else {
    local_368 = pfVar5[2];
  }
  uVar4 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar4 & 0xffff) == 0) ||
     (iVar8 = *piVar9 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar8 + -2) != uVar4 >> 0x10)) {
    local_38c = (int *)0x0;
  }
  else {
    local_38c = *(int **)(iVar8 + -8);
  }
  if (local_38c == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
  }
  else {
    pfVar5 = (float *)(**(code **)(*local_38c + 0x28))(local_38c);
    pfVar10 = local_5c;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar10 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar10 = pfVar10 + 1;
    }
    local_dc = local_3c;
    local_94 = local_3c;
    local_90 = local_2c;
    local_80 = local_28;
    local_bc = local_5c[0];
    local_9c = local_5c[0];
    local_d8 = local_38;
    local_c8 = local_48;
    local_c4 = local_44;
    local_b4 = local_5c[2];
    local_88 = local_48;
    local_84 = local_38;
    local_cc = local_4c;
    local_7c = local_5c[2];
    local_78 = local_44;
    local_b8 = local_5c[1];
    local_d4 = local_34;
    local_98 = local_4c;
    local_8c = local_5c[1];
    local_74 = local_34;
    local_70 = local_24;
    local_6c = local_5c[3];
    local_68 = local_40;
    local_64 = local_30;
    local_60 = local_20;
    pfVar5 = (float *)(**(code **)(*local_38c + 0x1c))(local_38c);
    local_ac = *pfVar5;
    local_a8 = pfVar5[1];
    piVar9 = (int *)0x0;
    local_a4 = pfVar5[2];
    if (local_38c != (int *)0xffffffdc) {
      piVar9 = (int *)local_38c[0xb];
    }
    (**(code **)(*piVar9 + 0x1c))(piVar9);
    local_ec = *(undefined4 *)(param_1 + 0x24);
    local_e8 = *(float *)(param_1 + 0x28);
    local_e4 = *(undefined4 *)(param_1 + 0x2c);
    piVar9 = (int *)0x0;
    if (local_38c != (int *)0xffffffdc) {
      piVar9 = (int *)local_38c[0xb];
    }
    puVar6 = (undefined4 *)(**(code **)(*piVar9 + 0x14))(piVar9);
    local_14c = *puVar6;
    local_148 = puVar6[1];
    local_144 = puVar6[2];
    ref2::operator*((ref2 *)&local_1ac,10.0,(BaseVector3 *)&local_14c);
    local_19c = local_1ac;
    local_198 = local_1a8;
    local_194 = local_1a4;
    lVar12 = (longdouble)(**(code **)(*local_38c + 0x24))(local_38c,&local_19c);
    *(float *)(param_1 + 0x1c) = (float)lVar12;
    fVar18 = *(float *)(param_1 + 0x20);
    lVar13 = ((longdouble)fVar18 - lVar12) + (longdouble)local_a8;
    if (lVar13 <= (longdouble)local_e8) {
      local_3c0 = local_e8;
    }
    else {
      local_3c0 = (float)lVar13;
    }
    local_e8 = local_3c0;
    ref2::pos3ToPos2XZ((Pos3 *)&local_ac,(Pos2 *)&local_2fc);
    ref2::pos3ToPos2XZ((Pos3 *)&local_ec,(Pos2 *)&local_314);
    ref2::vec3ToVec2XZ((Vec3 *)&local_dc,(Vec2 *)&local_304);
    ref2::vec3ToVec2XZ((Vec3 *)(param_1 + 0x30),(Vec2 *)&local_31c);
    pfVar5 = (float *)ref2::getNormal((Vec2 *)&local_304,(Vec2 *)&local_30c);
    fVar15 = *pfVar5;
    fVar16 = pfVar5[1];
    fVar17 = fVar16 * fVar16 + fVar15 * fVar15;
    if (_DAT_08665f9c <= ABS(fVar17 - 1.0)) {
      if (_DAT_0867850c <= ABS(fVar17)) {
        *pfVar5 = fVar15 * (1.0 / SQRT(fVar17));
        pfVar5[1] = fVar16 * (1.0 / SQRT(fVar17));
      }
      else {
        *pfVar5 = 0.0;
        pfVar5[1] = 0.0;
      }
    }
    this_00 = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
              ref2::getNormal((Vec2 *)&local_31c,(Vec2 *)&local_324);
    ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize(this_00);
    local_334 = local_2fc;
    local_330 = local_2f8;
    ref2::operator*((ref2 *)&local_1b4,80.0,(BaseVector2 *)&local_30c);
    local_348 = local_1b0;
    local_34c = local_1b4;
    local_334 = local_1b4 + local_334;
    local_33c = local_314;
    local_338 = local_310;
    local_330 = local_1b0 + local_330;
    ref2::operator*((ref2 *)&local_1b4,80.0,(BaseVector2 *)&local_324);
    local_350 = local_1b0;
    local_354 = local_1b4;
    local_338 = local_1b0 + local_338;
    local_33c = local_1b4 + local_33c;
    local_358 = local_338 - local_330;
    local_35c = local_33c - local_334;
    fVar15 = SQRT(local_358 * local_358 + local_35c * local_35c);
    local_32c = local_35c;
    local_328 = local_358;
    local_1ac = local_35c;
    local_1a8 = local_358;
    if (_DAT_086b9550 * _DAT_086b9554 <= fVar15) {
      fVar17 = 1.0;
      fVar15 = ABS(local_358) / fVar15;
      fVar16 = _DAT_086648ec;
      if ((_DAT_086648ec <= fVar15) && (fVar16 = fVar17, fVar15 <= 1.0)) {
        fVar16 = fVar15;
      }
      if ((fVar16 <= 1.0) && (fVar17 = fVar16, fVar16 < _DAT_086648ec)) {
        fVar17 = _DAT_086648ec;
      }
      fVar15 = acosf(fVar17);
      if (local_32c < 0.0) {
        fVar15 = _DAT_0869d968 - fVar15;
      }
      fVar17 = 1.0;
      fVar16 = _DAT_086648ec;
      if ((_DAT_086648ec <= local_308) && (fVar16 = fVar17, local_308 <= 1.0)) {
        fVar16 = local_308;
      }
      if ((fVar16 <= 1.0) && (fVar17 = fVar16, fVar16 < _DAT_086648ec)) {
        fVar17 = _DAT_086648ec;
      }
      fVar16 = acosf(fVar17);
      if (local_30c < 0.0) {
        fVar16 = _DAT_0869d968 - fVar16;
      }
      fVar16 = fVar15 - fVar16;
      if (fVar16 < 0.0) {
        fVar16 = -fVar16;
      }
      if (fVar16 <= _DAT_08678f0c) {
        if (fVar16 < 0.0) {
          fVar16 = fVar16 + _DAT_0869d968;
        }
      }
      else {
        fVar16 = _DAT_0869d968 - fVar16;
      }
      if ((*(int *)(param_1 + 0x7c) == 1) || (fVar16 < _DAT_086b8b70)) {
        fVar16 = _DAT_08665fa8;
        if ((fVar15 <= _DAT_08665fa8) && (fVar16 = _DAT_08665fac, _DAT_08665fac <= fVar15)) {
          fVar16 = fVar15;
        }
        fVar16 = sinf(fVar16);
        local_fc = local_33c - fVar16 * _DAT_086b9550;
        local_f8 = local_e8;
        fVar16 = _DAT_08665fa8;
        if ((fVar15 <= _DAT_08665fa8) && (fVar16 = fVar15, fVar15 < _DAT_08665fac)) {
          fVar16 = _DAT_08665fac;
        }
        fVar15 = cosf(fVar16);
        local_f4 = local_338 - fVar15 * _DAT_086b9550;
        local_1ac = local_fc - local_ac;
        local_1a8 = local_f8 - local_a8;
        local_1a4 = local_f4 - local_a4;
        local_19c = local_1ac;
        local_198 = local_1a8;
        local_194 = local_1a4;
        local_12c = local_1ac;
        local_128 = local_1a8;
        local_124 = local_1a4;
        ref2::vec3ToVec2XZ((Vec3 *)&local_12c,(Vec2 *)&local_2ec);
        ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
                  ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_2ec);
        fVar17 = 1.0;
        fVar15 = local_2ec * local_30c + local_2e8 * local_308;
        fVar16 = fVar17;
        if (fVar15 <= 1.0) {
          fVar16 = fVar15;
        }
        if (fVar16 <= _DAT_086648ec) {
          fVar16 = _DAT_086648ec;
        }
        if ((fVar16 <= 1.0) && (fVar17 = fVar16, fVar16 < _DAT_086648ec)) {
          fVar17 = _DAT_086648ec;
        }
        fVar15 = acosf(fVar17);
        local_36c = fVar15 - _DAT_08674bbc;
        fVar15 = local_124 * local_124 + local_128 * local_128 + local_12c * local_12c;
        if (_DAT_08665f9c <= ABS(fVar15 - 1.0)) {
          if (_DAT_08665f9c <= ABS(fVar15)) {
            fVar15 = 1.0 / SQRT(fVar15);
            local_12c = local_12c * fVar15;
            local_128 = local_128 * fVar15;
            local_124 = fVar15 * local_124;
          }
          else {
            local_12c = 0.0;
            local_128 = 0.0;
            local_124 = 0.0;
          }
        }
        *(undefined4 *)(param_1 + 0x7c) = 1;
      }
      else {
        local_128 = (local_e8 - local_a8) /
                    SQRT(local_a4 * local_a4 + local_a8 * local_a8 + local_ac * local_ac);
        local_36c = _DAT_08674bbc;
        local_12c = local_30c;
        local_124 = local_308;
      }
    }
    else {
      local_128 = (local_e8 - local_a8) /
                  SQRT(local_a4 * local_a4 + local_a8 * local_a8 + local_ac * local_ac);
      *(undefined4 *)(param_1 + 0x7c) = 2;
      local_12c = local_30c;
      local_124 = local_308;
    }
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_12c);
    fVar16 = 1.0;
    fVar15 = local_b8;
    if (1.0 < local_b8) {
      fVar15 = fVar16;
    }
    fVar17 = _DAT_086648ec;
    if (_DAT_086648ec < fVar15) {
      fVar17 = fVar15;
    }
    if ((fVar17 <= 1.0) && (fVar16 = fVar17, fVar17 < _DAT_086648ec)) {
      fVar16 = _DAT_086648ec;
    }
    fVar15 = acosf(fVar16);
    local_370 = (fVar15 - _DAT_08674bbc) * _DAT_086648ec;
    fVar16 = 1.0;
    fVar17 = *(float *)(param_1 + 0x44) * local_b4 +
             *(float *)(param_1 + 0x40) * local_b8 + *(float *)(param_1 + 0x3c) * local_bc;
    fVar15 = fVar16;
    if (fVar17 <= 1.0) {
      fVar15 = fVar17;
    }
    if (fVar15 <= _DAT_086648ec) {
      fVar15 = _DAT_086648ec;
    }
    if ((fVar15 <= 1.0) && (fVar16 = fVar15, fVar15 < _DAT_086648ec)) {
      fVar16 = _DAT_086648ec;
    }
    fVar15 = acosf(fVar16);
    fVar15 = fVar15 - _DAT_08674bbc;
    fVar16 = 1.0;
    fVar17 = local_b8;
    if (1.0 < local_b8) {
      fVar17 = fVar16;
    }
    fVar19 = _DAT_086648ec;
    if (_DAT_086648ec < fVar17) {
      fVar19 = fVar17;
    }
    if ((fVar19 <= 1.0) && (fVar16 = fVar19, fVar19 < _DAT_086648ec)) {
      fVar16 = _DAT_086648ec;
    }
    fVar16 = acosf(fVar16);
    fVar17 = 1.0;
    fVar16 = local_370 + (fVar16 - _DAT_08674bbc);
    fVar19 = *(float *)(param_1 + 0x44) * local_c4 +
             *(float *)(param_1 + 0x40) * local_c8 + *(float *)(param_1 + 0x3c) * local_cc;
    fVar2 = fVar17;
    if (fVar19 <= 1.0) {
      fVar2 = fVar19;
    }
    if (fVar2 <= _DAT_086648ec) {
      fVar2 = _DAT_086648ec;
    }
    if ((fVar2 <= 1.0) && (fVar17 = fVar2, fVar2 < _DAT_086648ec)) {
      fVar17 = _DAT_086648ec;
    }
    fVar17 = acosf(fVar17);
    local_1a8 = 1.0;
    fVar17 = fVar17 - _DAT_08674bbc;
    local_1ac = 0.0;
    local_1a4 = 0.0;
    local_18c = local_7c * 0.0 + local_9c * 0.0 + local_8c * 1.0;
    local_188 = local_98 * 0.0 + local_88 * 1.0 + local_78 * 0.0;
    local_184 = local_74 * 0.0 + local_94 * 0.0 + local_84 * 1.0;
    fVar19 = local_1a8;
    if ((local_184 <= 1.0) && (fVar19 = local_184, local_184 < _DAT_086648ec)) {
      fVar19 = _DAT_086648ec;
    }
    local_374 = asinf(fVar19);
    if ((longdouble)(float)((longdouble)fVar18 - lVar12) <=
        (longdouble)*(float *)(param_1 + 0x20) * (longdouble)_DAT_08665fa0) {
      lVar13 = (longdouble)local_36c;
      lVar12 = (longdouble)0;
      if (lVar13 < lVar12) {
        lVar13 = -lVar13;
      }
      if ((longdouble)_DAT_086b9560 <= lVar13) {
        lVar13 = (longdouble)local_36c;
        if (lVar13 < lVar12) {
          lVar13 = -lVar13;
        }
        if ((longdouble)_DAT_086b9564 <= lVar13) {
          local_36c = (float)lVar12;
          local_374 = _DAT_086b89ac;
          lVar14 = (longdouble)
                   fpatan((longdouble)local_b4 * (longdouble)local_124 +
                          (longdouble)local_bc * (longdouble)local_12c +
                          (longdouble)local_b8 * (longdouble)local_128,(longdouble)1);
          lVar12 = (longdouble)local_36c;
          lVar13 = (longdouble)local_cc * (longdouble)local_12c +
                   (longdouble)local_128 * (longdouble)local_c8 +
                   (longdouble)local_124 * (longdouble)local_c4;
          uVar11 = (ushort)(lVar12 < lVar13) << 8 | (ushort)(NAN(lVar12) || NAN(lVar13)) << 10 |
                   (ushort)(lVar12 == lVar13) << 0xe;
          uVar7 = CONCAT22(extraout_var,uVar11);
          if ((char)(uVar11 >> 8) == '\0') {
            lVar13 = -lVar13;
          }
          local_370 = (float)((lVar14 / lVar13) * (longdouble)_DAT_086859c8 +
                             (longdouble)_DAT_08665fa0 * (longdouble)local_370);
        }
        else {
          fVar2 = 1.0;
          fVar18 = local_124 * local_c4 + local_12c * local_cc + local_128 * local_c8;
          fVar19 = fVar2;
          if (fVar18 <= 1.0) {
            fVar19 = fVar18;
          }
          if (fVar19 <= _DAT_086648ec) {
            fVar19 = _DAT_086648ec;
          }
          if ((fVar19 <= 1.0) && (fVar2 = fVar19, fVar19 < _DAT_086648ec)) {
            fVar2 = _DAT_086648ec;
          }
          fVar18 = acosf(fVar2);
          fVar18 = fVar18 - _DAT_08674bbc;
          local_39c = -(_DAT_086b9558 - local_374);
          fVar19 = _DAT_08665fa8;
          if ((local_370 <= _DAT_08665fa8) && (fVar19 = _DAT_08665fac, _DAT_08665fac <= local_370))
          {
            fVar19 = local_370;
          }
          fVar19 = sinf(fVar19);
          local_374 = local_39c / (_DAT_086b955c - fVar19);
          if (local_374 <= fVar18) {
            local_374 = fVar18;
          }
          fVar2 = 1.0;
          fVar18 = local_124 * local_b4 + local_12c * local_bc + local_128 * local_b8;
          fVar19 = fVar2;
          if (fVar18 <= 1.0) {
            fVar19 = fVar18;
          }
          if (fVar19 <= _DAT_086648ec) {
            fVar19 = _DAT_086648ec;
          }
          if ((fVar19 <= 1.0) && (fVar2 = fVar19, fVar19 < _DAT_086648ec)) {
            fVar2 = _DAT_086648ec;
          }
          fVar18 = acosf(fVar2);
          local_370 = local_370 * _DAT_086859c8 + (fVar18 - _DAT_08674bbc) * _DAT_08686a08;
          uVar7 = extraout_EAX_00;
        }
      }
      else {
        lVar13 = (longdouble)local_124;
        if (lVar13 < lVar12) {
          lVar13 = -lVar13;
        }
        lVar14 = (longdouble)fpatan((longdouble)local_128 / lVar13,(longdouble)1);
        lVar13 = (longdouble)local_d4;
        if (lVar13 < lVar12) {
          lVar13 = -lVar13;
        }
        lVar12 = (longdouble)fpatan((longdouble)local_d8 / lVar13,(longdouble)1);
        local_374 = _DAT_086b9558 - local_374;
        fVar18 = ABS(local_370);
        fVar19 = _DAT_08665fa8;
        if ((fVar18 <= _DAT_08665fa8) && (fVar19 = fVar18, fVar18 < _DAT_08665fac)) {
          fVar19 = _DAT_08665fac;
        }
        fVar18 = cosf(fVar19);
        local_374 = (1.0 - fVar18) * _DAT_08679264 * _DAT_08674bbc + local_374;
        if ((float)(lVar14 - lVar12) < local_374) {
          local_374 = (float)(lVar14 - lVar12);
        }
        local_374 = local_374 * _DAT_086648ec;
        fVar18 = 1.0;
        if ((local_370 <= 0.0) && (fVar18 = _DAT_086648ec, 0.0 <= local_370)) {
          fVar18 = 0.0;
        }
        local_370 = local_370 * local_370 * fVar18;
        uVar11 = (ushort)(local_36c < 0.0) << 8 | (ushort)NAN(local_36c) << 10 |
                 (ushort)(local_36c == 0.0) << 0xe;
        uVar7 = CONCAT22(extraout_var_00,uVar11);
        fVar18 = 1.0;
        if (((char)(uVar11 >> 8) != '\0') &&
           (uVar11 = (ushort)(0.0 < local_36c) << 8 | (ushort)NAN(local_36c) << 10 |
                     (ushort)(local_36c == 0.0) << 0xe, uVar7 = CONCAT22(extraout_var_00,uVar11),
           fVar18 = _DAT_086648ec, (char)(uVar11 >> 8) != '\0')) {
          fVar18 = 0.0;
        }
        local_36c = local_36c * local_36c * fVar18;
      }
    }
    else {
      local_36c = 0.0;
      local_390 = -(_DAT_086b9558 - local_374);
      fVar18 = _DAT_08665fa8;
      if ((local_370 <= _DAT_08665fa8) && (fVar18 = _DAT_08665fac, _DAT_08665fac <= local_370)) {
        fVar18 = local_370;
      }
      fVar18 = sinf(fVar18);
      local_374 = local_390 / (_DAT_086b955c - fVar18);
      uVar7 = extraout_EAX;
    }
    uVar20 = uVar7;
    updateAngle(local_36c,fVar15,&local_360,1.0,1.0,1.5);
    updateAngle(local_374,fVar17,&local_364,-1.0,1.0,1.5);
    updateAngle(local_370,fVar16,&local_368,-0.5,1.0,1.5);
    fVar15 = local_360;
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0,uVar7,uVar20);
    fVar18 = local_364;
    if (cVar3 != '\0') {
      *(float *)pIVar1 = fVar15;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,1,extraout_ECX,extraout_ECX);
    fVar15 = local_368;
    if (cVar3 != '\0') {
      *(float *)(pIVar1 + 4) = fVar18;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,2,extraout_EDX,extraout_EDX);
    if (cVar3 != '\0') {
      *(float *)(pIVar1 + 8) = fVar15;
    }
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,3,param_2,param_2);
    if (cVar3 != '\0') {
      *(undefined4 *)(pIVar1 + 0xc) = 0x3f800000;
    }
    *param_3 = true;
    *(float *)(param_1 + 0x3c) = local_dc;
    *(float *)(param_1 + 0x40) = local_d8;
    *(float *)(param_1 + 0x44) = local_d4;
    *(float *)(param_1 + 0x48) = local_cc;
    *(float *)(param_1 + 0x4c) = local_c8;
    *(float *)(param_1 + 0x50) = local_c4;
    *(float *)(param_1 + 0x54) = local_bc;
    *(float *)(param_1 + 0x58) = local_b8;
    *(float *)(param_1 + 0x5c) = local_b4;
  }
  return 1;
}

