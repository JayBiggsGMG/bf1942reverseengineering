// Original: resolveAvoidStartingPoint
// Cleaned: resolveAvoidStartingPoint
// Address: 0x0852FD10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::resolveAvoidStartingPoint(std::vector<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> >&) const */

undefined4 __thiscall
dice::bf::ai::BotMain::resolveAvoidStartingPoint(BotMain *this,vector *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  longdouble lVar16;
  float local_348;
  int local_340;
  undefined4 local_334;
  undefined4 local_330;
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
  float local_2ec;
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
  float local_27c;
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
  float local_224;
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
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  int local_1c8 [3];
  float local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  int local_194;
  int local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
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
  undefined1 local_2c [28];
  
  iVar9 = *(int *)(param_1 + 4);
  iVar13 = *(int *)param_1;
  iVar11 = iVar9 - iVar13 >> 2;
  iVar10 = iVar13;
  if (iVar11 * -0x55555555 == 0) {
    std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_fill_insert
              ((vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)param_1,iVar9,
               iVar11 * 0x55555555,local_2c);
  }
  else {
    while (local_194 = iVar10, local_194 != iVar9) {
      iVar10 = local_194 + 0xc;
    }
    *(int *)(param_1 + 4) = iVar9 + (iVar9 - iVar13 >> 2) * -4;
    local_190 = iVar13;
  }
  uVar12 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar12 == 0) ||
     (iVar9 = *informationManager + uVar12 * 8,
     (uint)*(ushort *)(iVar9 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = *(int **)(iVar9 + -8);
  }
  puVar6 = (undefined4 *)(**(code **)(*piVar14 + 0x1c))(piVar14);
  puVar8 = *(undefined4 **)(param_1 + 4);
  if (puVar8 == *(undefined4 **)(param_1 + 8)) {
    std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_insert_aux
              ((vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)param_1,puVar8,puVar6,
               param_1);
  }
  else {
    iVar9 = 0;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = *puVar6;
      puVar8[1] = puVar6[1];
      puVar8[2] = puVar6[2];
      iVar9 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar9 + 0xc;
  }
  if (((*(byte *)((int)piVar14 + 6) & 0x40) != 0) && (*(int *)(this + 0x18c) != 0)) {
    piVar15 = (int *)0x0;
    if (piVar14 != (int *)0xffffffdc) {
      piVar15 = (int *)piVar14[9];
    }
    local_15c = 0.0;
    local_158 = 0.0;
    local_154 = 0.0;
    pfVar7 = (float *)(**(code **)(*piVar14 + 0x28))(piVar14);
    (**(code **)(*piVar15 + 0x2c))(&local_14c,piVar15);
    local_19c = pfVar7[8] * local_144 + *pfVar7 * local_14c + pfVar7[4] * local_148;
    local_158 = pfVar7[1] * local_14c + pfVar7[5] * local_148 + pfVar7[9] * local_144;
    local_198 = local_148 * pfVar7[6] + pfVar7[2] * local_14c + local_144 * pfVar7[10];
    local_15c = local_19c;
    local_154 = local_198;
    pfVar7 = (float *)(**(code **)(*piVar14 + 0x1c))(piVar14);
    local_14c = local_15c + *pfVar7;
    local_148 = local_158 + pfVar7[1];
    local_144 = local_154 + pfVar7[2];
    local_13c = local_14c;
    local_138 = local_148;
    local_134 = local_144;
    puVar8 = (undefined4 *)(**(code **)(*piVar14 + 0x1c))(piVar14);
    local_1ac = *puVar8;
    local_138 = (float)puVar8[1];
    local_1a8 = puVar8[2];
    local_1a4 = local_14c;
    local_1a0 = local_144;
    local_13c = (float)local_1ac;
    local_134 = (float)local_1a8;
    lVar16 = (longdouble)(**(code **)(*piVar15 + 0x30))(piVar15);
    local_340 = 0;
    if (piVar14 != (int *)0xffffffdc) {
      local_340 = piVar14[0xb];
    }
    local_1b0 = local_1a8;
    local_1b4 = local_1ac;
    piVar14 = *(int **)(*(int *)(local_340 + 4) + 0x20);
    iVar9 = (**(code **)(*piVar14 + 0x98))(piVar14,2,local_340,local_340);
    cVar5 = (**(code **)(*IAIPathfinding::instance + 0x78))
                      (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),
                       &local_1b4);
    iVar9 = *(int *)(this + 0x188);
    local_1c8[2] = 0;
    local_348 = _DAT_086790a4;
    local_1bc = 0.0;
    local_1b8 = 0.0;
    local_1c8[1] = 0;
    local_1c8[0] = *(int *)(*(int *)(this + 0x188) + 8);
    iVar13 = *(int *)(this + 0x188);
    if (local_1c8[0] != iVar13) {
      do {
        iVar13 = *(int *)(local_1c8[0] + 0x14);
        uVar12 = *(uint *)(local_1c8[0] + 0x10) & 0xffff;
        if ((uVar12 == 0) ||
           (iVar10 = *informationManager + uVar12 * 8,
           (uint)*(ushort *)(iVar10 + -2) != *(uint *)(local_1c8[0] + 0x10) >> 0x10)) {
          iVar10 = 0;
        }
        else {
          iVar10 = *(int *)(iVar10 + -8);
        }
        if ((iVar10 != 0) && ((*(byte *)(iVar10 + 6) & 0x40) == 0)) {
          local_18c = local_14c - *(float *)(iVar13 + 8);
          local_188 = local_148 - *(float *)(iVar13 + 0xc);
          local_184 = local_144 - *(float *)(iVar13 + 0x10);
          fVar1 = local_184 * local_184 + local_18c * local_18c + local_188 * local_188;
          fVar2 = (float)lVar16 + *(float *)(iVar13 + 4);
          local_17c = local_18c;
          local_178 = local_188;
          local_174 = local_184;
          if ((fVar1 < fVar2 * fVar2) && (fVar1 < local_348)) {
            iVar9 = local_1c8[0];
            local_348 = fVar1;
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c8);
        iVar13 = *(int *)(this + 0x188);
      } while (local_1c8[0] != iVar13);
    }
    if (iVar9 == iVar13) {
      return 1;
    }
    iVar13 = *(int *)(iVar9 + 0x14);
    uVar12 = *(uint *)(iVar9 + 0x10) & 0xffff;
    if ((uVar12 == 0) ||
       (iVar10 = *informationManager + uVar12 * 8,
       (uint)*(ushort *)(iVar10 + -2) != *(uint *)(iVar9 + 0x10) >> 0x10)) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = *(int **)(iVar10 + -8);
    }
    puVar8 = (undefined4 *)(**(code **)(*piVar14 + 0x1c))(piVar14);
    local_1d4 = *puVar8;
    local_1d0 = puVar8[2];
    local_1dc = *(float *)(iVar13 + 8);
    local_188 = *(float *)(iVar13 + 0xc);
    local_1d8 = *(float *)(iVar13 + 0x10);
    fVar1 = (float)lVar16 + *(float *)(iVar13 + 4) + _DAT_0866ebd4;
    local_18c = local_1dc;
    local_184 = local_1d8;
    (**(code **)(*piVar14 + 0x2c))(&local_17c,piVar14);
    local_1e0 = SQRT(local_174 * local_174 + local_17c * local_17c);
    if (local_1e0 < _DAT_086856a4) {
      return 0;
    }
    local_1e0 = 1.0 / local_1e0;
    local_1e4 = local_17c * local_1e0;
    local_1e0 = local_174 * local_1e0;
    if ((*(byte *)(piVar14 + 1) & 0x40) == 0) {
      bVar4 = false;
      pfVar7 = (float *)(**(code **)(*piVar14 + 0x28))(piVar14);
      local_16c = *pfVar7;
      local_168 = pfVar7[1];
      local_164 = pfVar7[2];
      local_218 = SQRT(local_164 * local_164 + local_16c * local_16c);
      if (local_218 < _DAT_086856a4) {
        return 0;
      }
      local_218 = 1.0 / local_218;
      local_21c = local_16c * local_218;
      local_218 = local_164 * local_218;
      local_220 = local_1a0 - local_1d8;
      local_224 = local_1a4 - local_1dc;
      if (local_218 * local_220 + local_224 * local_21c < 0.0) {
        local_21c = -local_21c;
        local_218 = -local_218;
      }
      local_234 = local_21c * fVar1;
      local_230 = fVar1 * local_218;
      local_23c = local_1dc + local_234;
      local_238 = local_230 + local_1d8;
      local_240 = local_238 - local_1a0;
      local_244 = local_23c - local_1a4;
      local_248 = local_218 * local_240 + local_244 * local_21c;
      local_24c = local_21c * local_248;
      local_248 = local_218 * local_248;
      local_254 = local_24c + local_1a4;
      local_1b8 = local_1a0 + local_248;
      local_250 = local_1b8;
      local_22c = local_23c;
      local_228 = local_238;
      local_1bc = local_254;
    }
    else {
      local_1f0 = fVar1 * local_1e0;
      local_1f4 = fVar1 * local_1e4;
      local_1fc = local_1f4 + local_1dc;
      local_1f8 = local_1f0 + local_1d8;
      bVar4 = true;
      local_200 = local_1f8 - local_1a0;
      local_204 = local_1fc - local_1a4;
      local_208 = local_1e0 * local_200 + local_204 * local_1e4;
      local_20c = local_1e4 * local_208;
      local_208 = local_208 * local_1e0;
      local_214 = local_1a4 + local_20c;
      local_1b8 = local_1a0 + local_208;
      local_210 = local_1b8;
      local_1ec = local_1fc;
      local_1e8 = local_1f8;
      local_1bc = local_214;
    }
    local_264 = local_1bc - local_19c;
    local_260 = local_1b8 - local_198;
    local_25c = local_264;
    local_258 = local_260;
    if ((cVar5 == '\0') || ((*(byte *)(piVar14 + 1) & 0x40) != 0)) {
      piVar14 = *(int **)(*(int *)(local_340 + 4) + 0x20);
      local_2a4 = local_264;
      local_2a0 = local_260;
      iVar9 = (**(code **)(*piVar14 + 0x98))(piVar14,2,local_260,local_260);
      cVar5 = (**(code **)(*IAIPathfinding::instance + 0x78))
                        (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),
                         &local_2a4);
    }
    else {
      piVar14 = *(int **)(*(int *)(local_340 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar14 + 0x98))(piVar14,2,local_340,local_340);
      cVar5 = (**(code **)(*IAIPathfinding::instance + 0x4c))
                        (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),
                         &local_1ac,&local_25c,0);
      if (cVar5 == '\0') {
        if (bVar4) {
          return 0;
        }
        local_270 = fVar1 * local_1e0;
        local_274 = fVar1 * local_1e4;
        local_278 = local_270 + local_1d8;
        local_27c = local_274 + local_1dc;
        local_280 = local_278 - local_1a0;
        local_284 = local_27c - local_1a4;
        local_288 = local_1e0 * local_280 + local_284 * local_1e4;
        local_28c = local_1e4 * local_288;
        local_288 = local_288 * local_1e0;
        local_294 = local_1a4 + local_28c;
        local_290 = local_1a0 + local_288;
        local_29c = local_294 - local_19c;
        local_298 = local_290 - local_198;
        piVar14 = *(int **)(*(int *)(local_340 + 4) + 0x20);
        local_26c = local_27c;
        local_268 = local_278;
        local_25c = local_29c;
        local_258 = local_298;
        local_1bc = local_294;
        local_1b8 = local_290;
        iVar9 = (**(code **)(*piVar14 + 0x98))(piVar14,2,&local_1e4,&local_1e4);
        cVar5 = (**(code **)(*IAIPathfinding::instance + 0x4c))
                          (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),
                           &local_1ac,&local_25c,0);
        if (cVar5 == '\0') {
          return 0;
        }
      }
      cVar5 = '\x01';
    }
    local_16c = local_25c;
    local_164 = local_258;
    local_168 = 0.0;
    pfVar7 = *(float **)(param_1 + 4);
    if (pfVar7 == *(float **)(param_1 + 8)) {
      std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_insert_aux
                ((vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)param_1,pfVar7,
                 &local_16c,param_1);
    }
    else {
      iVar9 = 0;
      if (pfVar7 != (float *)0x0) {
        *pfVar7 = local_25c;
        pfVar7[1] = 0.0;
        pfVar7[2] = local_258;
        iVar9 = *(int *)(param_1 + 4);
      }
      *(int *)(param_1 + 4) = iVar9 + 0xc;
    }
    if (cVar5 != '\0') {
      return 1;
    }
    local_12c = (float)(int)ROUND(local_1bc);
    local_124 = (float)(int)ROUND(local_1b8);
    local_128 = 0.0;
    piVar14 = *(int **)(*(int *)(local_340 + 4) + 0x20);
    iVar9 = (**(code **)(*piVar14 + 0x98))(piVar14,2,1,1);
    (**(code **)(*IAIPathfinding::instance + 0x9c))
              (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),&local_12c,
               &local_16c);
    local_2ac = (float)(int)local_16c;
    local_2a8 = (float)(int)local_164;
    local_2b4 = local_1dc - local_2ac;
    local_2b0 = local_1d8 - local_2a8;
    local_128 = 0.0;
    if (local_2b4 * local_2b4 + local_2b0 * local_2b0 < fVar1) {
      return 0;
    }
    local_2c4 = local_1dc - local_1bc;
    local_2c0 = local_1d8 - local_1b8;
    local_2d4 = local_2ac - local_1bc;
    local_2d0 = local_2a8 - local_1b8;
    local_2cc = local_2d4;
    local_2c8 = local_2d0;
    local_2bc = local_2c4;
    local_2b8 = local_2c0;
    local_12c = local_2d4;
    fVar2 = local_2d0;
    if (0.0 <= local_2c0 * local_2d0 + local_2c4 * local_2d4) {
      local_2d8 = -local_2c4;
      local_2dc = local_2c0;
      if (local_2c0 * local_2d4 + local_2d8 * local_2d0 < 0.0) {
        local_2d8 = local_2c4;
        local_2dc = -local_2c0;
      }
      fVar3 = SQRT(local_2d8 * local_2d8 + local_2dc * local_2dc);
      fVar2 = _DAT_0866ebd4 / fVar3;
      local_2dc = local_2dc * fVar2;
      local_2d8 = fVar2 * local_2d8;
      local_2e8 = local_2d8 * fVar1;
      local_2ec = local_2dc * fVar1;
      local_2f4 = local_2ec + local_1bc;
      local_2f0 = local_2e8 + local_1b8;
      local_2fc = local_2f4 - local_19c;
      local_2f8 = local_2f0 - local_198;
      pfVar7 = *(float **)(param_1 + 4);
      local_2e4 = local_2f4;
      local_2e0 = local_2f0;
      local_25c = local_2fc;
      local_258 = local_2f8;
      local_12c = local_2fc;
      local_124 = local_2f8;
      if (pfVar7 == *(float **)(param_1 + 8)) {
        std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_insert_aux
                  ((vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)param_1,pfVar7,
                   &local_12c,param_1);
      }
      else {
        iVar9 = 0;
        if (pfVar7 != (float *)0x0) {
          *pfVar7 = local_2fc;
          pfVar7[1] = 0.0;
          pfVar7[2] = local_2f8;
          iVar9 = *(int *)(param_1 + 4);
        }
        *(int *)(param_1 + 4) = iVar9 + 0xc;
      }
      local_300 = local_258;
      local_304 = local_25c;
      piVar14 = *(int **)(*(int *)(local_340 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar14 + 0x98))(piVar14,2,local_340,local_340);
      cVar5 = (**(code **)(*IAIPathfinding::instance + 0x78))
                        (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),
                         &local_304);
      if (cVar5 != '\0') {
        return 1;
      }
      fVar3 = _DAT_0866ebd4 / fVar3;
      local_2bc = local_2bc * fVar3;
      local_2b8 = fVar3 * local_2b8;
      ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_2cc);
      fVar2 = local_128;
      if (_DAT_086b407c < local_2b8 * local_2c8 + local_2bc * local_2cc) {
        local_308 = local_2b8 + local_2b8;
        local_30c = local_2bc + local_2bc;
        local_310 = fVar1 * local_308;
        local_314 = fVar1 * local_30c;
        local_31c = local_314 + local_2e4;
        local_318 = local_310 + local_2e0;
        local_324 = local_31c - local_19c;
        local_320 = local_318 - local_198;
        local_128 = 0.0;
        pfVar7 = *(float **)(param_1 + 4);
        local_2e4 = local_31c;
        local_2e0 = local_318;
        local_25c = local_324;
        local_258 = local_320;
        local_12c = local_324;
        local_124 = local_320;
        if (pfVar7 == *(float **)(param_1 + 8)) {
          std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_insert_aux
                    ((vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)param_1,pfVar7,
                     &local_12c,pfVar7);
          fVar2 = local_128;
        }
        else {
          iVar9 = 0;
          if (pfVar7 != (float *)0x0) {
            *pfVar7 = local_324;
            pfVar7[1] = 0.0;
            pfVar7[2] = local_320;
            iVar9 = *(int *)(param_1 + 4);
          }
          *(int *)(param_1 + 4) = iVar9 + 0xc;
          fVar2 = local_128;
        }
      }
    }
    local_128 = fVar2;
    local_32c = 0.0;
    local_328 = 0.0;
    local_334 = *(undefined4 *)(*(int *)(param_1 + 4) + -0xc);
    local_330 = *(undefined4 *)(*(int *)(param_1 + 4) + -4);
    piVar14 = *(int **)(*(int *)(local_340 + 4) + 0x20);
    iVar9 = (**(code **)(*piVar14 + 0x98))(piVar14,2,local_334,local_334);
    cVar5 = (**(code **)(*IAIPathfinding::instance + 0x54))
                      (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4),
                       &local_334,&local_2ac,&local_32c);
    if (cVar5 != '\x01') {
      return 0;
    }
    local_12c = local_32c;
    local_124 = local_328;
    local_128 = 0.0;
    pfVar7 = *(float **)(param_1 + 4);
    if (pfVar7 == *(float **)(param_1 + 8)) {
      std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_insert_aux
                ((vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)param_1,pfVar7,
                 &local_12c,&local_25c);
    }
    else {
      if (pfVar7 != (float *)0x0) {
        *pfVar7 = local_32c;
        pfVar7[1] = 0.0;
        pfVar7[2] = local_328;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xc;
    }
  }
  return 1;
}

