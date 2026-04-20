// Original: controlTowardsDirection
// Cleaned: controlTowardsDirection
// Address: 0x086156E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::CarControl::controlTowardsDirection(dice::bf::ai::Information*,
   dice::bf::ai::IPIControlInfo*, dice::bf::ai::IPIMobile*, dice::bf::ai::IPIPhysical*,
   dice::ref2::io::PlayerInput*, dice::ref2::Vec2 const&, float, float, float, float) */

undefined4
dice::bf::ai::CarControl::controlTowardsDirection
          (Information *param_1,IPIControlInfo *param_2,IPIMobile *param_3,IPIPhysical *param_4,
          PlayerInput *param_5,Vec2 *param_6,float param_7,float param_8,float param_9,
          float param_10)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  char cVar6;
  float *pfVar7;
  Vec3 *pVVar8;
  int iVar9;
  ostream *poVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  uint extraout_EDX;
  PlayerInput *extraout_EDX_00;
  PlayerInput *pPVar15;
  undefined4 extraout_EDX_01;
  Debug *pDVar16;
  undefined4 uVar17;
  ushort uVar18;
  longdouble lVar19;
  undefined8 uVar20;
  float fVar21;
  Vec2 *pVVar22;
  undefined1 *puVar23;
  allocator *paVar24;
  float local_208;
  float local_200;
  float local_1fc;
  float local_1ec;
  float local_1e8;
  float local_1e4;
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
  undefined4 local_170;
  float local_168;
  float local_164;
  float local_160;
  Debug local_15c [16];
  ostream local_14c [224];
  float local_6c [4];
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar7 = (float *)(**(code **)(*(int *)param_1 + 0x28))(param_1);
  local_174 = 0.0;
  local_170 = 0;
  local_2c = pfVar7[8];
  local_28 = pfVar7[9];
  local_24 = pfVar7[10];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_174);
  local_17c = 0.0;
  local_178 = 0.0;
  local_2c = *pfVar7;
  local_28 = pfVar7[1];
  local_24 = pfVar7[2];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_17c);
  local_184 = 0.0;
  local_180 = 0.0;
  local_2c = pfVar7[0xc];
  local_28 = pfVar7[0xd];
  local_24 = pfVar7[0xe];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_184);
  local_54 = *(float *)(param_6 + 4);
  local_5c = *(float *)param_6;
  local_58 = 0.0;
  ref2::operator*((ref2 *)&local_4c,3.0,(BaseVector3 *)&local_5c);
  local_3c = local_4c + pfVar7[0xc];
  local_38 = local_48 + pfVar7[0xd];
  local_34 = local_44 + pfVar7[0xe];
  local_6c[0] = pfVar7[0xc];
  local_6c[1] = pfVar7[0xd];
  local_6c[2] = pfVar7[0xe];
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,local_6c,&local_2c,0xffff0000,0x3ccccccd);
  local_3c = local_17c;
  local_38 = 0.0;
  local_34 = local_178;
  ref2::operator*((ref2 *)&local_4c,3.0,(BaseVector3 *)&local_3c);
  local_6c[0] = local_4c + pfVar7[0xc];
  local_6c[1] = local_48 + pfVar7[0xd];
  local_6c[2] = local_44 + pfVar7[0xe];
  local_2c = pfVar7[0xc];
  local_28 = pfVar7[0xd];
  local_24 = pfVar7[0xe];
  local_5c = local_6c[0];
  local_58 = local_6c[1];
  local_54 = local_6c[2];
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_2c,local_6c,0xff00ff00,0x3ccccccd);
  local_3c = local_174;
  local_38 = 0.0;
  local_34 = (float)local_170;
  ref2::operator*((ref2 *)&local_4c,3.0,(BaseVector3 *)&local_3c);
  local_6c[0] = local_4c + pfVar7[0xc];
  local_6c[1] = local_48 + pfVar7[0xd];
  local_6c[2] = local_44 + pfVar7[0xe];
  local_2c = pfVar7[0xc];
  local_28 = pfVar7[0xd];
  local_24 = pfVar7[0xe];
  local_5c = local_6c[0];
  local_58 = local_6c[1];
  local_54 = local_6c[2];
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_2c,local_6c,0xff0000ff,0x3ccccccd);
  pVVar22 = (Vec2 *)&local_18c;
  local_18c = 0.0;
  local_188 = 0.0;
  pVVar8 = (Vec3 *)(**(code **)(*(int *)param_3 + 0x14))(param_3);
  ref2::vec3ToVec2XZ(pVVar8,pVVar22);
  fVar4 = _DAT_08674614;
  fVar2 = SQRT(local_188 * local_188 + local_18c * local_18c);
  local_1c4 = local_18c * (1.0 / fVar2);
  local_1c0 = (1.0 / fVar2) * local_188;
  if (((byte)(param_8 < 0.0 | (byte)((ushort)((ushort)NAN(param_8) << 10) >> 8) |
             (byte)((ushort)((ushort)(param_8 == 0.0) << 0xe) >> 8)) != 0x40) &&
     ((byte)(param_10 < param_8 |
             (byte)((ushort)((ushort)(NAN(param_10) || NAN(param_8)) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_10 == param_8) << 0xe) >> 8)) != 0x40)) {
    param_9 = -param_9;
  }
  uVar17 = 0x3f800000;
  if ((param_9 <= 0.0) && (uVar17 = 0xbf800000, 0.0 <= param_9)) {
    uVar17 = 0;
  }
  local_194 = local_1c4;
  local_190 = local_1c0;
  if (((byte)(param_8 < 0.0 | (byte)((ushort)((ushort)NAN(param_8) << 10) >> 8) |
             (byte)((ushort)((ushort)(param_8 == 0.0) << 0xe) >> 8)) != 0x40) &&
     (ABS(param_9) <= _DAT_086b6cc8)) {
    pfVar12 = (float *)(**(code **)(*(int *)param_4 + 0x24))(param_4);
    fVar21 = *pfVar12;
    iVar9 = (**(code **)(*(int *)param_4 + 0x24))(param_4);
    local_1a8 = *(float *)(iVar9 + 0xc);
    iVar9 = 1;
    pfVar12 = local_6c;
    do {
      iVar9 = iVar9 + -1;
      *pfVar12 = 0.0;
      pfVar12[1] = 0.0;
      pfVar12 = pfVar12 + 2;
    } while (iVar9 != -1);
    local_19c = local_17c * fVar21;
    local_198 = fVar21 * local_178;
    iVar9 = 0;
    pDVar16 = (Debug *)&local_1bc;
    local_1ac = local_17c * local_1a8;
    local_1a8 = local_178 * local_1a8;
    local_1a4 = local_184 + local_19c;
    local_1b4 = local_184 + local_1ac;
    local_1a0 = local_180 + local_198;
    local_1b0 = local_180 + local_1a8;
    local_6c[0] = local_1a4;
    local_6c[1] = local_1a0;
    local_6c[2] = local_1b4;
    local_6c[3] = local_1b0;
    do {
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      (**(code **)(*ref2::geom::terrainBase + 0x50))
                (ref2::geom::terrainBase,local_6c[iVar9 * 2],local_6c[iVar9 * 2 + 1],&local_5c);
      *(undefined4 *)(pDVar16 + iVar9 * 4) = 0;
      local_1ec = local_6c[iVar9 * 2];
      local_1e8 = local_6c[iVar9 * 2 + 1];
      ref2::operator*((ref2 *)&local_164,20.0,(BaseVector2 *)&local_1c4);
      local_1c8 = local_160;
      local_1cc = local_164;
      local_1e4 = local_164 + local_6c[iVar9 * 2];
      local_1e0 = local_160 + local_6c[iVar9 * 2 + 1];
      local_200 = 0.0;
      local_1d4 = local_1e4;
      local_1d0 = local_1e0;
      do {
        ref2::interpolate<float,dice::ref2::VectorTraits2<float>,dice::ref2::VectorTraits2<float>>
                  ((ref2 *)&local_164,(BaseVector2 *)&local_1ec,(BaseVector2 *)&local_1e4,local_200)
        ;
        local_1dc = local_164;
        local_1d8 = local_160;
        local_4c = 0.0;
        local_48 = 0.0;
        local_44 = 0.0;
        (**(code **)(*ref2::geom::terrainBase + 0x50))
                  (ref2::geom::terrainBase,local_164,local_160,&local_4c);
        fVar21 = local_54 * local_44 + local_58 * local_48 + local_5c * local_4c;
        fVar3 = 0.0;
        if ((0.0 <= fVar21) && (fVar3 = fVar21, 1.0 < fVar21)) {
          fVar3 = 1.0;
        }
        fVar21 = 1.0;
        if ((fVar3 <= 1.0) && (fVar21 = fVar3, fVar3 < _DAT_086648ec)) {
          fVar21 = _DAT_086648ec;
        }
        fVar21 = acosf(fVar21);
        if (*(float *)(pDVar16 + iVar9 * 4) < fVar21 * _DAT_08674618) {
          *(float *)(pDVar16 + iVar9 * 4) = fVar21 * _DAT_08674618;
        }
        local_5c = local_4c;
        local_200 = _DAT_08674ba8 + local_200;
        local_58 = local_48;
        local_54 = local_44;
      } while (local_200 <= 1.0);
      iVar9 = iVar9 + 1;
    } while (iVar9 < 2);
    pfVar12 = (float *)(**(code **)(*(int *)param_3 + 0x18))(param_3);
    local_168 = (pfVar12[2] * pfVar7[6] + *pfVar12 * pfVar7[4] + pfVar12[1] * pfVar7[5]) /
                (ABS(param_9) * (float)_DAT_086b89e8 + (float)_DAT_086795b0);
    fVar21 = _DAT_086967d4;
    if ((_DAT_086967d4 <= local_168) && (fVar21 = local_168, _DAT_0866d614 < local_168)) {
      fVar21 = _DAT_0866d614;
    }
    iVar9 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_2 + 4) + 0x20),5,pfVar7,pfVar7);
    lVar19 = (longdouble)
             SCurve::calculate((local_1b8 + local_1bc) * *(float *)(*(int *)(iVar9 + 8) + 0x4c));
    local_1fc = (float)(((longdouble)_DAT_0866ebd4 - lVar19) * (longdouble)fVar4);
    if (local_1fc < _DAT_08674bc4) {
      local_1fc = _DAT_08674bc4;
    }
    pfVar12 = (float *)(**(code **)(*(int *)param_3 + 0x18))(param_3);
    local_1fc = local_1fc /
                (ABS(pfVar12[2] * pfVar7[10] + pfVar12[1] * pfVar7[9] + *pfVar12 * pfVar7[8]) *
                 (float)_DAT_086b89f0 + 1.0);
    if (param_7 <= local_1fc) {
      local_1fc = param_7;
    }
    local_208 = param_8 * local_1fc - fVar2;
    local_168 = fVar2 / (ABS(local_208) * (float)_DAT_086b89e8 + 1.0);
    fVar2 = _DAT_086967d4;
    if ((_DAT_086967d4 <= local_168) && (fVar2 = local_168, _DAT_0866d614 < local_168)) {
      fVar2 = _DAT_0866d614;
    }
    local_208 = local_208 - fVar2;
    local_208 = local_208 + local_208;
    if (_DAT_086648ec <= local_208) {
      if (1.0 < local_208) {
        local_208 = 1.0;
      }
    }
    else {
      local_208 = _DAT_086648ec;
    }
    iVar9 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_2 + 4) + 0x20),5,param_2,param_2);
    iVar9 = *(int *)(iVar9 + 8);
    uVar14 = *(uint *)(iVar9 + 0x54);
    if (0x36 < uVar14) {
      pDVar16 = local_15c;
      std::string::string((string *)&local_5c,"",(allocator *)&local_4c);
      paVar24 = (allocator *)&local_2c;
      puVar23 = &DAT_08663f96;
      std::string::string((string *)&local_3c,"",paVar24);
      ref2::Debug::Debug(pDVar16,4,&local_3c,0,&local_5c,puVar23,paVar24,iVar9);
      poVar10 = std::operator<<(local_14c,"1 setInput out of range: ");
      if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar14);
      }
      else {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar14);
      }
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(pDVar16);
      std::string::~string((string *)&local_3c);
      std::string::~string((string *)&local_5c);
    }
    cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_5,uVar14,pDVar16,pDVar16);
    pPVar15 = extraout_EDX_00;
    if (cVar6 != '\0') {
      *(float *)(param_5 + uVar14 * 4) = -(fVar21 - param_9);
      pPVar15 = param_5;
    }
    uVar20 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_2 + 4) + 0x20),5,pPVar15,pPVar15);
    uVar17 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar9 = *(int *)((int)uVar20 + 8);
    uVar14 = *(uint *)(iVar9 + 0x50);
    if (0x36 < uVar14) {
      std::string::string((string *)&local_5c,"",(allocator *)&local_4c);
      paVar24 = (allocator *)&local_2c;
      puVar23 = &DAT_08663f96;
      std::string::string((string *)&local_3c,"",paVar24);
      ref2::Debug::Debug(local_15c,4,&local_3c,0,&local_5c,puVar23,paVar24,iVar9);
      poVar10 = std::operator<<(local_14c,"1 setInput out of range: ");
      if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar14);
      }
      else {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar14);
      }
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(local_15c);
      std::string::~string((string *)&local_3c);
      std::string::~string((string *)&local_5c);
      uVar17 = extraout_EDX_01;
    }
    cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_5,uVar14,uVar17,uVar17);
    if (cVar6 == '\0') {
      return 1;
    }
    *(float *)(param_5 + uVar14 * 4) = local_208;
    return 1;
  }
  iVar9 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_2 + 4) + 0x20),5,param_2,param_2);
  iVar9 = *(int *)(iVar9 + 8);
  pDVar16 = *(Debug **)(iVar9 + 0x54);
  if ((Debug *)0x36 < pDVar16) {
    std::string::string((string *)local_6c,"",(allocator *)&local_5c);
    paVar24 = (allocator *)&local_3c;
    puVar23 = &DAT_08663f96;
    std::string::string((string *)&local_4c,"",paVar24);
    ref2::Debug::Debug(local_15c,4,&local_4c,0,local_6c,puVar23,paVar24,iVar9);
    poVar10 = std::operator<<(local_14c,"1 setInput out of range: ");
    if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,(long)pDVar16);
    }
    else {
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,(ulong)pDVar16);
    }
    poVar10 = std::operator<<(poVar10,". Max is: ");
    std::ostream::operator<<(poVar10,0x37);
    ref2::Debug::~Debug(local_15c);
    LOCK();
    piVar1 = (int *)((int)local_4c + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
    }
    std::string::~string((string *)local_6c);
    bVar5 = 0;
    uVar14 = extraout_EDX;
    if ((Debug *)0x36 < pDVar16) goto LAB_08615af4;
  }
  bVar5 = (byte)pDVar16 & 0x1f;
  uVar13 = *(uint *)(param_5 + 0xe0) >> ((byte)pDVar16 & 0x1f);
  uVar11 = *(uint *)(param_5 + 0xdc) >> bVar5 | *(uint *)(param_5 + 0xe0) << 0x20 - bVar5;
  uVar14 = uVar13;
  if (((uint)pDVar16 & 0x20) != 0) {
    uVar14 = 0;
    uVar11 = uVar13;
  }
  bVar5 = (byte)uVar11 & 1;
LAB_08615af4:
  if (bVar5 != 0) {
    *(undefined4 *)(param_5 + (int)pDVar16 * 4) = uVar17;
  }
  if (ABS(fVar2) <= _DAT_08674bc4) {
    iVar9 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_2 + 4) + 0x20),5,uVar14,uVar14);
    uVar14 = *(uint *)(*(int *)(iVar9 + 8) + 0x50);
    uVar18 = (ushort)(param_8 < 0.0) << 8 | (ushort)NAN(param_8) << 10 |
             (ushort)(param_8 == 0.0) << 0xe;
    uVar11 = CONCAT22((short)((uint)*(int *)(iVar9 + 8) >> 0x10),uVar18) ^ 0x4000;
    if ((char)(uVar18 >> 8) == '@') {
      param_8 = 1.0;
    }
    if (0x36 < uVar14) {
      std::string::string((string *)local_6c,"",(allocator *)&local_5c);
      paVar24 = (allocator *)&local_3c;
      puVar23 = &DAT_08663f96;
      std::string::string((string *)&local_4c,"",paVar24);
      ref2::Debug::Debug(local_15c,4,&local_4c,0,local_6c,puVar23,paVar24,uVar11);
      poVar10 = std::operator<<(local_14c,"1 setInput out of range: ");
      if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar14);
      }
      else {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar14);
      }
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(local_15c);
      std::string::~string((string *)&local_4c);
      uVar11 = std::string::~string((string *)local_6c);
    }
    cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_5,uVar14,uVar11,uVar11);
    if (cVar6 != '\0') {
      *(float *)(param_5 + uVar14 * 4) = param_8;
    }
  }
  else {
    iVar9 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_2 + 4) + 0x20),5,param_2,param_2);
    iVar9 = *(int *)(iVar9 + 8);
    uVar14 = *(uint *)(iVar9 + 0x50);
    if (0x36 < uVar14) {
      pDVar16 = local_15c;
      std::string::string((string *)local_6c,"",(allocator *)&local_5c);
      paVar24 = (allocator *)&local_3c;
      puVar23 = &DAT_08663f96;
      std::string::string((string *)&local_4c,"",paVar24);
      ref2::Debug::Debug(pDVar16,4,&local_4c,0,local_6c,puVar23,paVar24,iVar9);
      poVar10 = std::operator<<(local_14c,"1 setInput out of range: ");
      if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar14);
      }
      else {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar14);
      }
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(pDVar16);
      std::string::~string((string *)&local_4c);
      std::string::~string((string *)local_6c);
    }
    cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_5,uVar14,pDVar16,pDVar16);
    if (cVar6 != '\0') {
      *(undefined4 *)(param_5 + uVar14 * 4) = 0;
    }
  }
  return 1;
}

