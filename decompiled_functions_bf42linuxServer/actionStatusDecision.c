// Original: actionStatusDecision
// Cleaned: actionStatusDecision
// Address: 0x08616C50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::CommonControls::actionStatusDecision(dice::bf::ai::Bot*,
   dice::bf::ai::Information*, dice::ref2::Vec2 const&, dice::bf::ai::BAPAMoveTo*, float&, float&,
   float&) */

undefined4
dice::bf::ai::CommonControls::actionStatusDecision
          (Bot *param_1,Information *param_2,Vec2 *param_3,BAPAMoveTo *param_4,float *param_5,
          float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  char cVar8;
  Vec2 *pVVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  undefined4 extraout_ECX;
  uint uVar13;
  IPIPhysical *pIVar14;
  bool bVar15;
  longdouble lVar16;
  float fVar17;
  Pos2 *pPVar18;
  uint uVar19;
  float local_570;
  char local_4ed;
  float local_4e8;
  float local_4e0;
  float local_4d0;
  float local_4c8;
  float local_4bc;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  int *local_4a8;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_438;
  float local_434;
  float local_430;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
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
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_3c;
  float local_38;
  float local_34;
  void *local_2c [7];
  
  local_4a8 = (int *)0x0;
  if (param_2 != (Information *)0xffffffdc) {
    local_4a8 = *(int **)(param_2 + 0x2c);
  }
  pIVar14 = (IPIPhysical *)0x0;
  if (param_2 != (Information *)0xffffffdc) {
    pIVar14 = *(IPIPhysical **)(param_2 + 0x24);
  }
  if ((local_4a8 == (int *)0x0) || (pIVar14 == (IPIPhysical *)0x0)) {
    return 0;
  }
  (**(code **)(*(int *)pIVar14 + 0x28))(pIVar14);
  local_1a0 = *(float *)(param_3 + 4);
  local_1a4 = *(float *)param_3;
  pPVar18 = (Pos2 *)&local_174;
  local_174 = 0.0;
  local_170 = 0.0;
  local_17c = 0.0;
  local_178 = 0.0;
  local_184 = 0.0;
  local_180 = 0.0;
  pVVar9 = (Vec2 *)(**(code **)(*(int *)param_2 + 0x1c))(param_2);
  ref2::pos3ToPos2XZ(pVVar9,pPVar18);
  pfVar11 = &local_17c;
  (**(code **)(*(int *)param_2 + 0x2c))(local_2c,param_2);
  ref2::vec3ToVec2XZ((Vec3 *)local_2c,pVVar9);
  pfVar10 = (float *)ref2::getNormal((Vec2 *)&local_17c,(Vec2 *)&local_184);
  fVar17 = *pfVar10;
  fVar1 = pfVar10[1];
  fVar2 = fVar1 * fVar1 + fVar17 * fVar17;
  if (_DAT_08665f9c <= ABS(fVar2 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar2)) {
      *pfVar10 = fVar17 * (1.0 / SQRT(fVar2));
      pfVar10[1] = fVar1 * (1.0 / SQRT(fVar2));
    }
    else {
      *pfVar10 = 0.0;
      pfVar10[1] = 0.0;
    }
  }
  local_1cc = local_174;
  local_1c8 = local_170;
  local_18c = 0.0;
  fVar17 = local_1a4 * local_1a4 + local_1a0 * local_1a0;
  local_188 = 0.0;
  bVar15 = (byte)(fVar17 < 0.0 | (byte)((ushort)((ushort)NAN(fVar17) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar17 == 0.0) << 0xe) >> 8)) != 0x40;
  uVar13 = (uint)bVar15;
  local_194 = 0.0;
  local_190 = 0.0;
  local_19c = 0.0;
  local_198 = 0.0;
  local_2c[0] = (void *)std::
                        __simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  *(void **)local_2c[0] = local_2c[0];
  *(void **)((int)local_2c[0] + 4) = local_2c[0];
  (**(code **)(*(int *)param_1 + 0x124))(param_1,local_2c,pfVar11);
  if (bVar15) {
    fVar2 = 1.0;
    local_4ac = local_178 * local_1a0 + local_17c * local_1a4;
    fVar17 = local_184 * local_1a4 + local_1a0 * local_180;
    fVar1 = _DAT_086648ec;
    if ((_DAT_086648ec <= fVar17) && (fVar1 = fVar2, fVar17 <= 1.0)) {
      fVar1 = fVar17;
    }
    if ((fVar1 <= 1.0) && (fVar2 = fVar1, fVar1 < _DAT_086648ec)) {
      fVar2 = _DAT_086648ec;
    }
    fVar17 = acosf(fVar2);
    *param_6 = -(fVar17 - _DAT_08674bbc);
  }
  else {
    local_4ac = 1.0;
    *param_6 = 1.0;
  }
  local_4b4 = *param_6;
  if (local_4b4 <= 0.0) {
    local_4b0 = _DAT_086648ec;
    if (0.0 <= local_4b4) {
      local_4b0 = 0.0;
    }
  }
  else {
    local_4b0 = 1.0;
  }
  if (local_4b4 < 0.0) {
    local_4b4 = -local_4b4;
  }
  lVar16 = (longdouble)(**(code **)(*local_4a8 + 0x1c))(local_4a8);
  (**(code **)(*(int *)param_2 + 0x2c))(&local_3c,param_2);
  pfVar11 = (float *)(**(code **)(*local_4a8 + 0x14))(local_4a8);
  fVar1 = 0.0;
  fVar17 = pfVar11[2] * local_34 + pfVar11[1] * local_38 + *pfVar11 * local_3c;
  fVar2 = 1.0;
  if ((fVar17 <= 0.0) && (fVar2 = fVar1, fVar17 < 0.0)) {
    fVar2 = _DAT_086648ec;
  }
  *param_7 = fVar2;
  fVar2 = fVar2 * (float)lVar16;
  fVar17 = *param_7;
  if ((byte)(fVar17 < 0.0 | (byte)((ushort)((ushort)NAN(fVar17) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar17 == 0.0) << 0xe) >> 8)) == 0x40) {
    local_1ac = local_17c;
    local_1a8 = local_178;
  }
  else {
    local_1b4 = local_17c * fVar17;
    local_1b0 = fVar17 * local_178;
    local_1ac = local_1b4;
    local_1a8 = local_1b0;
  }
  *param_5 = 0.0;
  switch(*(undefined4 *)(param_4 + 0x60)) {
  case 0:
    local_43c = fVar1;
    local_438 = fVar1;
    if (0.0 <= local_4ac) goto LAB_086170da;
    local_454 = fVar1;
    local_450 = fVar1;
    local_44c = fVar1;
    local_448 = fVar1;
    local_444 = fVar1;
    local_440 = fVar1;
    iVar12 = (**(code **)(**(int **)(local_4a8[1] + 0x20) + 0x98))
                       (*(int **)(local_4a8[1] + 0x20),2,local_4a8,local_4a8);
    fVar17 = *(float *)(*(int *)(iVar12 + 0x14) + 0xc);
    local_464 = fVar1;
    local_460 = fVar1;
    local_45c = fVar1;
    local_458 = fVar1;
    cVar8 = getBox(param_1,(Pos2 *)&local_1cc,(Pos2 *)&local_18c,(Pos2 *)&local_194,
                   (Pos2 *)&local_19c);
    if ((cVar8 == '\0') ||
       (local_4ed = getIntersection((Pos2 *)&local_18c,(Pos2 *)&local_194,(Vec2 *)&local_17c,
                                    (Pos2 *)&local_1cc,(Pos2 *)&local_45c), local_4ed == '\0')) {
LAB_086172a3:
      iVar12 = 8;
    }
    else {
      local_474 = local_45c - local_174;
      local_470 = local_458 - local_170;
      local_46c = local_474;
      local_468 = local_470;
      local_3c = local_474;
      local_38 = local_470;
      cVar8 = (anonymous_namespace)::checkLineAgainstObjects
                        (param_1,param_2,pIVar14,(Vec2 *)&local_46c,(Vec2 *)&local_43c,&local_478);
      if (cVar8 == '\0') {
        local_4ed = '\0';
      }
      else {
        local_458 = local_170 + local_438;
        local_45c = local_174 + local_43c;
        local_4e8 = local_478;
        local_464 = local_45c - local_19c;
        local_460 = local_458 - local_198;
        local_444 = local_174 - local_19c;
        local_440 = local_170 - local_198;
        local_3c = local_444;
        local_38 = local_440;
      }
      if (local_4ed == '\0') goto LAB_086172a3;
      if (local_4e8 <= fVar17) {
        if ((local_4ed != '\0') && (fVar1 = *param_6, _DAT_086b89fc < ABS(fVar1))) {
          fVar2 = local_190 - local_188;
          if (local_194 - local_18c < fVar2) {
            fVar2 = local_194 - local_18c;
          }
          if (fVar17 * _DAT_086648e8 <= fVar2) {
            if (local_460 * local_440 + local_464 * local_444 <= 0.0) {
              if (local_4ac < 0.0) {
                fVar1 = local_4b0 * _DAT_08678f0c - fVar1;
              }
              *param_6 = fVar1;
              if (local_1a0 * local_178 + local_1a4 * local_17c <= 0.0) {
                iVar12 = 7;
              }
              else {
                iVar12 = 6;
              }
            }
            else {
              local_448 = local_198 - local_460;
              local_44c = local_19c + local_464;
              local_454 = local_19c - local_464;
              local_450 = local_460 + local_198;
              local_3c = local_454 - local_174;
              fVar2 = (local_448 - local_170) * local_180 + local_184 * (local_44c - local_174);
              local_38 = local_450 - local_170;
              fVar17 = local_184 * local_3c + local_180 * local_38;
              if (local_4ac < 0.0) {
                fVar1 = local_4b0 * _DAT_08678f0c - fVar1;
              }
              *param_6 = fVar1;
              if (fVar2 < 0.0) {
                fVar2 = -fVar2;
              }
              if (fVar17 < 0.0) {
                fVar17 = -fVar17;
              }
              if (fVar17 <= fVar2) {
                iVar12 = 4;
              }
              else {
                iVar12 = 2;
              }
            }
            goto LAB_086170a5;
          }
        }
        goto LAB_086172a3;
      }
      iVar12 = 9;
    }
    goto LAB_086172a7;
  case 1:
    goto switchD_08616ff9_default;
  case 2:
    local_204 = fVar1;
    local_200 = fVar1;
    local_1fc = fVar1;
    local_1f8 = fVar1;
    local_1f4 = fVar1;
    local_1f0 = fVar1;
    local_1ec = fVar1;
    local_1e8 = fVar1;
    cVar8 = getBox(param_1,(Pos2 *)&local_1cc,(Pos2 *)&local_18c,(Pos2 *)&local_194,
                   (Pos2 *)&local_19c);
    if (cVar8 != '\0') {
      local_208 = local_190 - local_198;
      local_20c = local_194 - local_19c;
      fVar17 = local_20c * local_20c;
      fVar1 = local_208 * local_208;
      if (bVar15) {
        pVVar9 = (Vec2 *)&local_1a4;
      }
      else {
        pVVar9 = (Vec2 *)&local_17c;
      }
      local_3c = local_20c;
      local_38 = local_208;
      cVar8 = getIntersection((Pos2 *)&local_18c,(Pos2 *)&local_194,pVVar9,(Pos2 *)&local_1cc,
                              (Pos2 *)&local_1f4);
      if (cVar8 != '\0') {
        local_21c = local_1f4 - local_174;
        local_218 = local_1f0 - local_170;
        local_214 = local_21c;
        local_210 = local_218;
        local_3c = local_21c;
        local_38 = local_218;
        cVar8 = (anonymous_namespace)::checkLineAgainstObjects
                          (param_1,param_2,pIVar14,(Vec2 *)&local_214,(Vec2 *)&local_204,&local_220)
        ;
        if (cVar8 != '\0') {
          local_22c = local_174 + local_204;
          local_228 = local_170 + local_200;
          local_234 = local_22c - local_174;
          local_230 = local_228 - local_170;
          fVar3 = SQRT(local_234 * local_234 + local_230 * local_230);
          local_23c = local_22c - local_19c;
          local_238 = local_228 - local_198;
          local_1ec = local_23c + local_19c;
          local_1e8 = local_198 - local_238;
          local_244 = local_1ec - local_17c;
          local_240 = local_1e8 - local_178;
          fVar4 = local_240 * local_240 + local_244 * local_244;
          local_1fc = local_244 * (1.0 / fVar4);
          local_1f8 = (1.0 / fVar4) * local_240;
          local_4c8 = ABS(*param_6);
          local_1f4 = local_22c;
          local_1f0 = local_228;
          local_3c = local_244;
          local_38 = local_240;
          iVar12 = (**(code **)(**(int **)(local_4a8[1] + 0x20) + 0x98))
                             (*(int **)(local_4a8[1] + 0x20),2,extraout_ECX,extraout_ECX);
          local_570 = _DAT_086648e8 * *(float *)(*(int *)(iVar12 + 0x14) + 0xc);
          local_570 = local_570 * local_570;
          if (fVar4 < local_570) {
            local_570 = fVar4;
          }
          iVar12 = (**(code **)(**(int **)(local_4a8[1] + 0x20) + 0x98))
                             (*(int **)(local_4a8[1] + 0x20),2,local_4a8,local_4a8);
          fVar4 = _DAT_086648ec;
          fVar5 = _DAT_086648e8 * *(float *)(*(int *)(iVar12 + 0x14) + 0xc);
          fVar5 = fVar5 * fVar5;
          if (local_570 < fVar5) {
            fVar5 = local_570;
          }
          fVar5 = fVar3 * fVar3 + fVar5;
          if (cVar8 != '\0') {
            if (((local_1fc * local_17c + local_178 * local_1f8 < 0.0) || (fVar5 < fVar1 + fVar17))
               || (fVar5 < (fVar2 + 1.0) * (fVar2 + 1.0))) {
              iVar12 = 3;
              goto LAB_086172a7;
            }
            if ((cVar8 != '\0') && ((local_4ac <= 0.0 || (_DAT_086b6cc8 <= local_4c8)))) {
              *param_5 = 1.0;
              fVar17 = local_184 * local_1fc;
              fVar1 = local_1f8;
              goto LAB_08617b37;
            }
          }
        }
      }
    }
    break;
  case 3:
  case 5:
    local_2cc = fVar1;
    local_2c8 = fVar1;
    local_2c4 = fVar1;
    local_2c0 = fVar1;
    local_2bc = fVar1;
    local_2b8 = fVar1;
    local_2b4 = fVar1;
    local_2b0 = fVar1;
    local_2ac = fVar1;
    local_2a8 = fVar1;
    cVar8 = getBox(param_1,(Pos2 *)&local_1cc,(Pos2 *)&local_18c,(Pos2 *)&local_194,
                   (Pos2 *)&local_19c);
    if (cVar8 != '\0') {
      local_2d4 = local_194 - local_18c;
      local_2d0 = local_190 - local_188;
      fVar1 = local_2d4 * local_2d4;
      fVar17 = local_2d0 * local_2d0;
      local_2ac = local_2d4 * _DAT_086648e8 + local_18c;
      local_2a8 = _DAT_086648e8 * local_2d0 + local_188;
      if (bVar15) {
        pVVar9 = (Vec2 *)&local_1a4;
      }
      else {
        pVVar9 = (Vec2 *)&local_17c;
      }
      cVar8 = getIntersection((Pos2 *)&local_18c,(Pos2 *)&local_194,pVVar9,(Pos2 *)&local_1cc,
                              (Pos2 *)&local_2bc);
      if (cVar8 != '\0') {
        local_2e4 = local_2bc - local_174;
        local_2e0 = local_2b8 - local_170;
        uVar19 = uVar13;
        local_2dc = local_2e4;
        local_2d8 = local_2e0;
        local_3c = local_2e4;
        local_38 = local_2e0;
        cVar8 = (anonymous_namespace)::checkLineAgainstObjects
                          (param_1,param_2,pIVar14,(Vec2 *)&local_2dc,(Vec2 *)&local_2cc,&local_2e8)
        ;
        if (cVar8 != '\0') {
          local_2f0 = local_170 + local_2c8;
          local_2f4 = local_174 + local_2cc;
          local_2f8 = local_2f0 - local_170;
          local_2fc = local_2f4 - local_174;
          fVar3 = SQRT(local_2fc * local_2fc + local_2f8 * local_2f8);
          local_304 = local_2f4 - local_2ac;
          local_300 = local_2f0 - local_2a8;
          local_2c4 = local_304;
          local_2c0 = local_300;
          local_2bc = local_2f4;
          local_2b8 = local_2f0;
          local_3c = local_304;
          local_38 = local_300;
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_2c4);
          local_308 = local_2a8 - local_2c0;
          local_30c = local_2ac - local_2c4;
          local_310 = local_308 - local_170;
          local_314 = local_30c - local_174;
          fVar4 = local_310 * local_310 + local_314 * local_314;
          local_2b4 = local_30c;
          local_2b0 = local_308;
          local_3c = local_314;
          local_38 = local_310;
          iVar12 = (**(code **)(**(int **)(local_4a8[1] + 0x20) + 0x98))
                             (*(int **)(local_4a8[1] + 0x20),2,uVar13,uVar19);
          fVar6 = _DAT_086648ec;
          fVar5 = _DAT_086648e8 * *(float *)(*(int *)(iVar12 + 0x14) + 0xc);
          fVar5 = fVar5 * fVar5;
          if (fVar4 < fVar5) {
            fVar5 = fVar4;
          }
          fVar5 = fVar3 * fVar3 + fVar5;
          if ((((cVar8 != '\0') && (fVar17 + fVar1 <= fVar5)) &&
              (fVar17 = 1.0, (fVar2 + 1.0) * (fVar2 + 1.0) <= fVar5)) &&
             ((local_4ac <= 0.0 || (_DAT_086b6cc8 <= ABS(*param_6))))) {
            *param_5 = -1.0;
            fVar2 = local_2c0 * local_180 + local_2c4 * local_184;
            fVar1 = fVar6;
            if ((fVar6 <= fVar2) && (fVar1 = fVar2, 1.0 < fVar2)) {
              fVar1 = fVar17;
            }
            if ((fVar1 <= 1.0) && (fVar17 = fVar1, fVar1 < fVar6)) {
              fVar17 = fVar6;
            }
            fVar17 = acosf(fVar17);
            fVar17 = fVar17 - _DAT_08674bbc;
LAB_08617b77:
            *param_6 = fVar17;
            goto switchD_08616ff9_default;
          }
        }
      }
    }
    break;
  case 4:
    local_264 = fVar1;
    local_260 = fVar1;
    local_25c = fVar1;
    local_258 = fVar1;
    local_254 = fVar1;
    local_250 = fVar1;
    local_24c = fVar1;
    local_248 = fVar1;
    cVar8 = getBox(param_1,(Pos2 *)&local_1cc,(Pos2 *)&local_18c,(Pos2 *)&local_194,
                   (Pos2 *)&local_19c);
    if (cVar8 != '\0') {
      if (bVar15) {
        pVVar9 = (Vec2 *)&local_1a4;
      }
      else {
        pVVar9 = (Vec2 *)&local_17c;
      }
      cVar8 = getIntersection((Pos2 *)&local_18c,(Pos2 *)&local_194,pVVar9,(Pos2 *)&local_1cc,
                              (Pos2 *)&local_254);
      if (cVar8 != '\0') {
        local_274 = local_254 - local_174;
        local_270 = local_250 - local_170;
        local_26c = local_274;
        local_268 = local_270;
        local_3c = local_274;
        local_38 = local_270;
        cVar8 = (anonymous_namespace)::checkLineAgainstObjects
                          (param_1,param_2,pIVar14,(Vec2 *)&local_26c,(Vec2 *)&local_264,&local_278)
        ;
        if (cVar8 != '\0') {
          local_284 = local_174 + local_264;
          local_280 = local_170 + local_260;
          local_28c = local_284 - local_174;
          local_288 = local_280 - local_170;
          fVar17 = SQRT(local_28c * local_28c + local_288 * local_288);
          local_290 = local_280 - local_198;
          local_294 = local_284 - local_19c;
          local_29c = local_194 - local_19c;
          local_298 = local_190 - local_198;
          fVar3 = local_29c * local_29c;
          fVar5 = local_298 * local_298;
          local_248 = local_290 + local_198;
          local_24c = local_19c - local_294;
          local_2a0 = local_248 - local_178;
          local_2a4 = local_24c - local_17c;
          fVar1 = local_2a0 * local_2a0 + local_2a4 * local_2a4;
          local_25c = local_2a4 * (1.0 / fVar1);
          local_258 = (1.0 / fVar1) * local_2a0;
          local_4d0 = ABS(*param_6);
          local_254 = local_284;
          local_250 = local_280;
          local_3c = local_2a4;
          local_38 = local_2a0;
          iVar12 = (**(code **)(**(int **)(local_4a8[1] + 0x20) + 0x98))
                             (*(int **)(local_4a8[1] + 0x20),2,local_4a8,local_4a8);
          fVar4 = _DAT_086648ec;
          fVar6 = _DAT_086648e8 * *(float *)(*(int *)(iVar12 + 0x14) + 0xc);
          fVar6 = fVar6 * fVar6;
          if (fVar1 < fVar6) {
            fVar6 = fVar1;
          }
          fVar6 = fVar17 * fVar17 + fVar6;
          if (cVar8 != '\0') {
            if (((local_25c * local_17c + local_178 * local_258 < 0.0) || (fVar6 < fVar3 + fVar5))
               || (fVar6 < (fVar2 + 1.0) * (fVar2 + 1.0))) {
              iVar12 = 5;
              goto LAB_086172a7;
            }
            if ((cVar8 != '\0') && ((local_4ac <= 0.0 || (_DAT_086b6cc8 <= local_4d0)))) {
              *param_5 = 1.0;
              fVar17 = local_184 * local_25c;
              fVar1 = local_258;
              goto LAB_08617b37;
            }
          }
        }
      }
    }
    break;
  case 6:
    local_3ac = fVar1;
    local_3a8 = fVar1;
    local_3a4 = fVar1;
    local_3a0 = fVar1;
    local_39c = fVar1;
    local_398 = fVar1;
    local_394 = fVar1;
    local_390 = fVar1;
    local_38c = fVar1;
    local_388 = fVar1;
    cVar8 = getBox(param_1,(Pos2 *)&local_1cc,(Pos2 *)&local_18c,(Pos2 *)&local_194,
                   (Pos2 *)&local_19c);
    if (cVar8 != '\0') {
      if (bVar15) {
        pVVar9 = (Vec2 *)&local_1a4;
      }
      else {
        pVVar9 = (Vec2 *)&local_17c;
      }
      cVar8 = getIntersection((Pos2 *)&local_18c,(Pos2 *)&local_194,pVVar9,(Pos2 *)&local_1cc,
                              (Pos2 *)&local_39c);
      if (cVar8 != '\0') {
        local_3bc = local_39c - local_174;
        local_3b8 = local_398 - local_170;
        local_3b4 = local_3bc;
        local_3b0 = local_3b8;
        local_3c = local_3bc;
        local_38 = local_3b8;
        cVar8 = (anonymous_namespace)::checkLineAgainstObjects
                          (param_1,param_2,pIVar14,(Vec2 *)&local_3b4,(Vec2 *)&local_3ac,&local_3c0)
        ;
        if (cVar8 != '\0') {
          local_3cc = local_174 + local_3ac;
          local_3c8 = local_170 + local_3a8;
          local_3d0 = local_3c8 - local_170;
          local_3d4 = local_3cc - local_174;
          fVar1 = SQRT(local_3d0 * local_3d0 + local_3d4 * local_3d4);
          local_3dc = local_3cc - local_19c;
          local_3d8 = local_3c8 - local_198;
          local_388 = local_198 - (_DAT_086b89f8 * local_3dc + _DAT_086b6770 * local_3d8);
          local_38c = local_19c - (_DAT_086b89f8 * local_3dc - _DAT_086b6770 * local_3d8);
          local_3e4 = local_38c - local_174;
          local_3e0 = local_388 - local_170;
          local_3a4 = local_3e4;
          local_3a0 = local_3e0;
          local_39c = local_3cc;
          local_398 = local_3c8;
          local_3c = local_3e4;
          local_38 = local_3e0;
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_3a4);
          fVar17 = *param_6;
          if (fVar17 < 0.0) {
            fVar17 = -fVar17;
          }
          local_3e8 = local_388 - local_170;
          local_3ec = local_38c - local_174;
          fVar3 = local_3e8 * local_3e8 + local_3ec * local_3ec;
          local_394 = local_3ec;
          local_390 = local_3e8;
          local_3c = local_3ec;
          local_38 = local_3e8;
          iVar12 = (**(code **)(**(int **)(local_4a8[1] + 0x20) + 0x98))
                             (*(int **)(local_4a8[1] + 0x20),2,local_4a8,local_4a8);
          fVar4 = _DAT_086648ec;
          fVar5 = _DAT_086648e8 * *(float *)(*(int *)(iVar12 + 0x14) + 0xc);
          fVar5 = fVar5 * fVar5;
          if (fVar3 < fVar5) {
            fVar5 = fVar3;
          }
          if ((((cVar8 != '\0') && (local_178 * local_390 + local_17c * local_394 <= 0.0)) &&
              ((fVar2 + 1.0) * (fVar2 + 1.0) <= fVar1 * fVar1 + fVar5)) &&
             ((local_4ac <= 0.0 || (_DAT_086b6cc8 <= fVar17)))) {
            *param_5 = -1.0;
            fVar17 = local_3a4 * local_184;
            fVar1 = local_3a0;
LAB_08617b37:
            fVar2 = 1.0;
            fVar17 = fVar1 * local_180 + fVar17;
            fVar1 = fVar4;
            if ((fVar4 <= fVar17) && (fVar1 = fVar17, 1.0 < fVar17)) {
              fVar1 = fVar2;
            }
            if ((fVar1 <= 1.0) && (fVar2 = fVar1, fVar1 < fVar4)) {
              fVar2 = fVar4;
            }
            fVar17 = acosf(fVar2);
            fVar17 = -(fVar17 - _DAT_08674bbc);
            goto LAB_08617b77;
          }
        }
      }
    }
    break;
  case 7:
    local_33c = fVar1;
    local_338 = fVar1;
    local_334 = fVar1;
    local_330 = fVar1;
    local_32c = fVar1;
    local_328 = fVar1;
    local_324 = fVar1;
    local_320 = fVar1;
    local_31c = fVar1;
    local_318 = fVar1;
    cVar8 = getBox(param_1,(Pos2 *)&local_1cc,(Pos2 *)&local_18c,(Pos2 *)&local_194,
                   (Pos2 *)&local_19c);
    if (cVar8 != '\0') {
      local_344 = local_194 - local_19c;
      local_340 = local_190 - local_198;
      if (bVar15) {
        pVVar9 = (Vec2 *)&local_1a4;
      }
      else {
        pVVar9 = (Vec2 *)&local_17c;
      }
      local_3c = local_344;
      local_38 = local_340;
      cVar8 = getIntersection((Pos2 *)&local_18c,(Pos2 *)&local_194,pVVar9,(Pos2 *)&local_1cc,
                              (Pos2 *)&local_32c);
      if (cVar8 != '\0') {
        local_354 = local_32c - local_174;
        local_350 = local_328 - local_170;
        local_34c = local_354;
        local_348 = local_350;
        local_3c = local_354;
        local_38 = local_350;
        cVar8 = (anonymous_namespace)::checkLineAgainstObjects
                          (param_1,param_2,pIVar14,(Vec2 *)&local_34c,(Vec2 *)&local_33c,&local_358)
        ;
        if (cVar8 != '\0') {
          local_364 = local_174 + local_33c;
          local_360 = local_170 + local_338;
          local_36c = local_364 - local_174;
          local_368 = local_360 - local_170;
          fVar1 = SQRT(local_368 * local_368 + local_36c * local_36c);
          local_374 = local_364 - local_19c;
          local_370 = local_360 - local_198;
          local_31c = local_19c - (local_374 * _DAT_086b6770 - _DAT_086b6770 * local_370);
          local_318 = local_198 - (_DAT_086b6770 * local_370 + local_374 * _DAT_086b6770);
          local_37c = local_31c - local_174;
          local_378 = local_318 - local_170;
          local_334 = local_37c;
          local_330 = local_378;
          local_32c = local_364;
          local_328 = local_360;
          local_3c = local_37c;
          local_38 = local_378;
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_334);
          fVar17 = *param_6;
          if (fVar17 < 0.0) {
            fVar17 = -fVar17;
          }
          local_380 = local_318 - local_170;
          local_384 = local_31c - local_174;
          fVar3 = local_380 * local_380 + local_384 * local_384;
          local_324 = local_384;
          local_320 = local_380;
          local_3c = local_384;
          local_38 = local_380;
          iVar12 = (**(code **)(**(int **)(local_4a8[1] + 0x20) + 0x98))
                             (*(int **)(local_4a8[1] + 0x20),2,local_4a8,local_4a8);
          fVar4 = _DAT_086648ec;
          fVar5 = _DAT_086648e8 * *(float *)(*(int *)(iVar12 + 0x14) + 0xc);
          fVar5 = fVar5 * fVar5;
          if (fVar3 < fVar5) {
            fVar5 = fVar3;
          }
          if (((cVar8 != '\0') && (local_178 * local_320 + local_17c * local_324 <= 0.0)) &&
             (((fVar2 + 1.0) * (fVar2 + 1.0) <= fVar1 * fVar1 + fVar5 &&
              ((local_4ac <= 0.0 || (_DAT_086b6cc8 <= fVar17)))))) {
            *param_5 = -1.0;
            fVar17 = local_334 * local_184;
            fVar1 = local_330;
            goto LAB_08617b37;
          }
        }
      }
    }
    break;
  case 8:
    local_3f4 = fVar1;
    local_3f0 = fVar1;
    cVar8 = getBox(param_1,(Pos2 *)&local_1cc,(Pos2 *)&local_18c,(Pos2 *)&local_194,
                   (Pos2 *)&local_19c);
    if (cVar8 != '\0') {
      local_4e0 = 0.0;
      local_3fc = fVar1;
      local_3f8 = fVar1;
      cVar7 = getIntersection((Pos2 *)&local_18c,(Pos2 *)&local_194,(Vec2 *)&local_17c,
                              (Pos2 *)&local_1cc,(Pos2 *)&local_3fc);
      if (cVar7 != '\0') {
        local_40c = local_3fc - local_174;
        local_408 = local_3f8 - local_170;
        local_404 = local_40c;
        local_400 = local_408;
        local_3c = local_40c;
        local_38 = local_408;
        cVar7 = (anonymous_namespace)::checkLineAgainstObjects
                          (param_1,param_2,pIVar14,(Vec2 *)&local_404,(Vec2 *)&local_3f4,&local_410)
        ;
        fVar1 = local_4e0;
        if (cVar7 != '\0') {
          local_4e0 = local_410;
          fVar1 = local_4e0;
        }
      }
      local_4e0 = fVar1;
      local_424 = -local_17c;
      local_420 = -local_178;
      local_4bc = 0.0;
      local_41c = local_424;
      local_418 = local_420;
      cVar7 = getIntersection((Pos2 *)&local_18c,(Pos2 *)&local_194,(Vec2 *)&local_41c,
                              (Pos2 *)&local_1cc,(Pos2 *)&local_3fc);
      if (cVar7 != '\0') {
        local_434 = local_3fc - local_174;
        local_430 = local_3f8 - local_170;
        local_42c = local_434;
        local_428 = local_430;
        local_3c = local_434;
        local_38 = local_430;
        cVar7 = (anonymous_namespace)::checkLineAgainstObjects
                          (param_1,param_2,pIVar14,(Vec2 *)&local_42c,(Vec2 *)&local_3f4,&local_410)
        ;
        if (cVar7 != '\0') {
          local_4bc = local_410;
        }
      }
    }
    if ((((local_4ac <= 0.0) || (_DAT_086b6cc8 <= local_4b4)) && (cVar8 != '\0')) &&
       ((iVar12 = (**(code **)(**(int **)(local_4a8[1] + 0x20) + 0x98))
                            (*(int **)(local_4a8[1] + 0x20),2,cVar8,cVar8),
        local_4e0 < *(float *)(*(int *)(iVar12 + 0x14) + 0xc) &&
        (lVar16 = (longdouble)(**(code **)(*(int *)pIVar14 + 0x28))(pIVar14),
        lVar16 * (longdouble)_DAT_08678f08 < (longdouble)local_4bc)))) {
      *param_5 = -1.0;
      *(byte *)((int)param_6 + 3) = *(byte *)((int)param_6 + 3) ^ 0x80;
      goto switchD_08616ff9_default;
    }
    break;
  case 9:
    local_1c4 = fVar1;
    local_1c0 = fVar1;
    local_1bc = fVar1;
    local_1b8 = fVar1;
    cVar7 = getBox(param_1,(Pos2 *)&local_1cc,(Pos2 *)&local_18c,(Pos2 *)&local_194,
                   (Pos2 *)&local_19c);
    cVar8 = '\0';
    if (cVar7 != '\0') {
      cVar7 = getIntersection((Pos2 *)&local_18c,(Pos2 *)&local_194,(Vec2 *)&local_1ac,
                              (Pos2 *)&local_1cc,(Pos2 *)&local_1bc);
      cVar8 = '\0';
      if (cVar7 != '\0') {
        local_1dc = local_1bc - local_174;
        local_1d8 = local_1b8 - local_170;
        local_1d4 = local_1dc;
        local_1d0 = local_1d8;
        local_3c = local_1dc;
        local_38 = local_1d8;
        cVar8 = (anonymous_namespace)::checkLineAgainstObjects
                          (param_1,param_2,pIVar14,(Vec2 *)&local_1d4,(Vec2 *)&local_1c4,&local_1e0)
        ;
      }
    }
    if (local_4ac < 0.0) {
      fVar17 = local_4b0 * _DAT_08678f0c - *param_6;
    }
    else {
      fVar17 = *param_6;
    }
    *param_6 = fVar17;
    if ((cVar8 == '\0') ||
       (iVar12 = (**(code **)(**(int **)(local_4a8[1] + 0x20) + 0x98))
                           (*(int **)(local_4a8[1] + 0x20),2,local_4a8,local_4a8),
       local_1e0 < *(float *)(*(int *)(iVar12 + 0x14) + 0xc))) {
      iVar12 = 0;
LAB_086170a5:
      BAPAMoveTo::setStatus(param_4,iVar12);
      goto switchD_08616ff9_default;
    }
LAB_086170da:
    *param_5 = 1.0;
  default:
    goto switchD_08616ff9_default;
  }
  iVar12 = 0;
LAB_086172a7:
  BAPAMoveTo::setStatus(param_4,iVar12);
  if (local_4ac < 0.0) {
    fVar17 = local_4b0 * _DAT_08678f0c - *param_6;
  }
  else {
    fVar17 = *param_6;
  }
  *param_6 = fVar17;
switchD_08616ff9_default:
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  return 1;
}

