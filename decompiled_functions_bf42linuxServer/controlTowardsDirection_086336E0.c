// Original: controlTowardsDirection
// Cleaned: controlTowardsDirection
// Address: 0x086336E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::TankControl::controlTowardsDirection(dice::bf::ai::Information*,
   dice::bf::ai::IPIControlInfo*, dice::bf::ai::IPIMobile*, dice::bf::ai::IPIPhysical*,
   dice::ref2::io::PlayerInput*, dice::ref2::Vec2 const&, float, float, float, float, float) */

undefined4
dice::bf::ai::TankControl::controlTowardsDirection
          (Information *param_1,IPIControlInfo *param_2,IPIMobile *param_3,IPIPhysical *param_4,
          PlayerInput *param_5,Vec2 *param_6,float param_7,float param_8,float param_9,
          float param_10,float param_11)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  char cVar7;
  float *pfVar8;
  Vec3 *pVVar9;
  int iVar10;
  uint uVar11;
  ostream *poVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  uint extraout_EDX;
  PlayerInput *extraout_EDX_00;
  PlayerInput *pPVar16;
  undefined4 uVar17;
  undefined4 extraout_EDX_01;
  uint uVar18;
  Debug *pDVar19;
  ushort uVar20;
  longdouble lVar21;
  undefined8 uVar22;
  float fVar23;
  Vec2 *pVVar24;
  undefined1 *puVar25;
  allocator *paVar26;
  float local_230;
  float local_20c;
  float local_204;
  float local_200;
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
  
  pfVar8 = (float *)(**(code **)(*(int *)param_1 + 0x28))(param_1);
  local_174 = 0.0;
  local_170 = 0;
  local_2c = pfVar8[8];
  local_28 = pfVar8[9];
  local_24 = pfVar8[10];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_174);
  local_17c = 0.0;
  local_178 = 0.0;
  local_2c = *pfVar8;
  local_28 = pfVar8[1];
  local_24 = pfVar8[2];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_17c);
  local_184 = 0.0;
  local_180 = 0.0;
  local_2c = pfVar8[0xc];
  local_28 = pfVar8[0xd];
  local_24 = pfVar8[0xe];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_184);
  local_54 = *(float *)(param_6 + 4);
  local_5c = *(float *)param_6;
  local_58 = 0.0;
  ref2::operator*((ref2 *)&local_4c,3.0,(BaseVector3 *)&local_5c);
  local_3c = local_4c + pfVar8[0xc];
  local_38 = local_48 + pfVar8[0xd];
  local_34 = local_44 + pfVar8[0xe];
  local_6c[0] = pfVar8[0xc];
  local_6c[1] = pfVar8[0xd];
  local_6c[2] = pfVar8[0xe];
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,local_6c,&local_2c,0xffff0000,0x3ccccccd);
  local_3c = local_17c;
  local_38 = 0.0;
  local_34 = local_178;
  ref2::operator*((ref2 *)&local_4c,3.0,(BaseVector3 *)&local_3c);
  local_6c[0] = local_4c + pfVar8[0xc];
  local_6c[1] = local_48 + pfVar8[0xd];
  local_6c[2] = local_44 + pfVar8[0xe];
  local_2c = pfVar8[0xc];
  local_28 = pfVar8[0xd];
  local_24 = pfVar8[0xe];
  local_5c = local_6c[0];
  local_58 = local_6c[1];
  local_54 = local_6c[2];
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_2c,local_6c,0xff00ff00,0x3ccccccd);
  local_3c = local_174;
  local_38 = 0.0;
  local_34 = (float)local_170;
  ref2::operator*((ref2 *)&local_4c,3.0,(BaseVector3 *)&local_3c);
  local_6c[0] = local_4c + pfVar8[0xc];
  local_6c[1] = local_48 + pfVar8[0xd];
  local_6c[2] = local_44 + pfVar8[0xe];
  local_2c = pfVar8[0xc];
  local_28 = pfVar8[0xd];
  local_24 = pfVar8[0xe];
  local_5c = local_6c[0];
  local_58 = local_6c[1];
  local_54 = local_6c[2];
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_2c,local_6c,0xff0000ff,0x3ccccccd);
  pVVar24 = (Vec2 *)&local_18c;
  local_18c = 0.0;
  local_188 = 0.0;
  pVVar9 = (Vec3 *)(**(code **)(*(int *)param_3 + 0x14))(param_3);
  ref2::vec3ToVec2XZ(pVVar9,pVVar24);
  fVar5 = _DAT_08674614;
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
  fVar23 = 0.0;
  fVar3 = -param_9;
  uVar18 = 0x3f800000;
  if ((fVar3 <= 0.0) && (uVar18 = 0xbf800000, 0.0 <= fVar3)) {
    uVar18 = 0;
  }
  local_194 = local_1c4;
  local_190 = local_1c0;
  if ((byte)(param_8 < 0.0 | (byte)((ushort)((ushort)NAN(param_8) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_8 == 0.0) << 0xe) >> 8)) != 0x40) {
    fVar4 = ABS(param_11);
    if ((0.0 <= fVar4) && (fVar23 = fVar4, _DAT_086869f8 < fVar4)) {
      fVar23 = _DAT_086869f8;
    }
    if (ABS(fVar3) <= fVar23 * _DAT_08665fa4) {
      pfVar13 = (float *)(**(code **)(*(int *)param_4 + 0x24))(param_4);
      fVar23 = *pfVar13;
      iVar10 = (**(code **)(*(int *)param_4 + 0x24))(param_4);
      local_1a8 = *(float *)(iVar10 + 0xc);
      iVar10 = 1;
      pfVar13 = local_6c;
      do {
        iVar10 = iVar10 + -1;
        *pfVar13 = 0.0;
        pfVar13[1] = 0.0;
        pfVar13 = pfVar13 + 2;
      } while (iVar10 != -1);
      local_19c = local_17c * fVar23;
      local_198 = fVar23 * local_178;
      iVar10 = 0;
      pDVar19 = (Debug *)&local_1bc;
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
                  (ref2::geom::terrainBase,local_6c[iVar10 * 2],local_6c[iVar10 * 2 + 1],&local_5c);
        *(undefined4 *)(pDVar19 + iVar10 * 4) = 0;
        local_1ec = local_6c[iVar10 * 2];
        local_1e8 = local_6c[iVar10 * 2 + 1];
        ref2::operator*((ref2 *)&local_164,20.0,(BaseVector2 *)&local_1c4);
        local_1c8 = local_160;
        local_1cc = local_164;
        local_1e4 = local_164 + local_6c[iVar10 * 2];
        local_1e0 = local_160 + local_6c[iVar10 * 2 + 1];
        local_204 = 0.0;
        local_1d4 = local_1e4;
        local_1d0 = local_1e0;
        do {
          ref2::interpolate<float,dice::ref2::VectorTraits2<float>,dice::ref2::VectorTraits2<float>>
                    ((ref2 *)&local_164,(BaseVector2 *)&local_1ec,(BaseVector2 *)&local_1e4,
                     local_204);
          local_1dc = local_164;
          local_1d8 = local_160;
          local_4c = 0.0;
          local_48 = 0.0;
          local_44 = 0.0;
          (**(code **)(*ref2::geom::terrainBase + 0x50))
                    (ref2::geom::terrainBase,local_164,local_160,&local_4c);
          fVar23 = local_54 * local_44 + local_58 * local_48 + local_5c * local_4c;
          fVar4 = 0.0;
          if ((0.0 <= fVar23) && (fVar4 = fVar23, 1.0 < fVar23)) {
            fVar4 = 1.0;
          }
          fVar23 = 1.0;
          if ((fVar4 <= 1.0) && (fVar23 = fVar4, fVar4 < _DAT_086648ec)) {
            fVar23 = _DAT_086648ec;
          }
          fVar23 = acosf(fVar23);
          if (*(float *)(pDVar19 + iVar10 * 4) < fVar23 * _DAT_08674618) {
            *(float *)(pDVar19 + iVar10 * 4) = fVar23 * _DAT_08674618;
          }
          local_5c = local_4c;
          local_204 = _DAT_08674ba8 + local_204;
          local_58 = local_48;
          local_54 = local_44;
        } while (local_204 <= 1.0);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 2);
      pfVar13 = (float *)(**(code **)(*(int *)param_3 + 0x18))(param_3);
      local_168 = (pfVar13[2] * pfVar8[6] + *pfVar13 * pfVar8[4] + pfVar13[1] * pfVar8[5]) /
                  (ABS(fVar3) * (float)_DAT_086b89e8 + (float)_DAT_086795b0);
      fVar23 = _DAT_086967d4;
      if ((_DAT_086967d4 <= local_168) && (fVar23 = local_168, _DAT_0866d614 < local_168)) {
        fVar23 = _DAT_0866d614;
      }
      fVar23 = -fVar3 - fVar23;
      iVar10 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(param_2 + 4) + 0x20),5,pfVar8,pfVar8);
      lVar21 = (longdouble)
               SCurve::calculate((local_1b8 + local_1bc) * *(float *)(*(int *)(iVar10 + 8) + 0x4c));
      local_200 = (float)(((longdouble)_DAT_0866ebd4 - lVar21) * (longdouble)fVar5);
      if (local_200 < _DAT_08674bc4) {
        local_200 = _DAT_08674bc4;
      }
      pfVar13 = (float *)(**(code **)(*(int *)param_3 + 0x18))(param_3);
      local_200 = local_200 /
                  (ABS(pfVar13[2] * pfVar8[10] + pfVar13[1] * pfVar8[9] + *pfVar13 * pfVar8[8]) *
                   (float)_DAT_086b89f0 + 1.0);
      if (param_7 <= local_200) {
        local_200 = param_7;
      }
      local_20c = param_8 * local_200 - fVar2;
      local_168 = fVar2 / (ABS(local_20c) * (float)_DAT_086b89e8 + 1.0);
      fVar2 = _DAT_086967d4;
      if ((_DAT_086967d4 <= local_168) && (fVar2 = local_168, _DAT_0866d614 < local_168)) {
        fVar2 = _DAT_0866d614;
      }
      local_20c = local_20c - fVar2;
      local_20c = local_20c + local_20c;
      if (_DAT_086648ec <= local_20c) {
        if (1.0 < local_20c) {
          local_20c = 1.0;
        }
      }
      else {
        local_20c = _DAT_086648ec;
      }
      local_230 = _DAT_086648ec;
      if ((_DAT_086648ec <= fVar23) && (local_230 = fVar23, 1.0 < fVar23)) {
        local_230 = 1.0;
      }
      iVar10 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(param_2 + 4) + 0x20),5,param_2,param_2);
      iVar10 = *(int *)(iVar10 + 8);
      uVar18 = *(uint *)(iVar10 + 0x54);
      if (0x36 < uVar18) {
        pDVar19 = local_15c;
        std::string::string((string *)&local_5c,"",(allocator *)&local_4c);
        paVar26 = (allocator *)&local_2c;
        puVar25 = &DAT_08663f96;
        std::string::string((string *)&local_3c,"",paVar26);
        ref2::Debug::Debug(pDVar19,4,&local_3c,0,&local_5c,puVar25,paVar26,iVar10);
        poVar12 = std::operator<<(local_14c,"1 setInput out of range: ");
        if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
          poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar18);
        }
        else {
          poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar18);
        }
        poVar12 = std::operator<<(poVar12,". Max is: ");
        std::ostream::operator<<(poVar12,0x37);
        ref2::Debug::~Debug(pDVar19);
        std::string::~string((string *)&local_3c);
        std::string::~string((string *)&local_5c);
      }
      cVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_5,uVar18,pDVar19,pDVar19
                        );
      pPVar16 = extraout_EDX_00;
      if (cVar7 != '\0') {
        *(float *)(param_5 + uVar18 * 4) = local_230;
        pPVar16 = param_5;
      }
      uVar22 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(param_2 + 4) + 0x20),5,pPVar16,pPVar16);
      uVar17 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar10 = *(int *)((int)uVar22 + 8);
      uVar18 = *(uint *)(iVar10 + 0x50);
      if (0x36 < uVar18) {
        std::string::string((string *)&local_5c,"",(allocator *)&local_4c);
        paVar26 = (allocator *)&local_2c;
        puVar25 = &DAT_08663f96;
        std::string::string((string *)&local_3c,"",paVar26);
        ref2::Debug::Debug(local_15c,4,&local_3c,0,&local_5c,puVar25,paVar26,iVar10);
        poVar12 = std::operator<<(local_14c,"1 setInput out of range: ");
        if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
          poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar18);
        }
        else {
          poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar18);
        }
        poVar12 = std::operator<<(poVar12,". Max is: ");
        std::ostream::operator<<(poVar12,0x37);
        ref2::Debug::~Debug(local_15c);
        std::string::~string((string *)&local_3c);
        std::string::~string((string *)&local_5c);
        uVar17 = extraout_EDX_01;
      }
      cVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_5,uVar18,uVar17,uVar17);
      if (cVar7 == '\0') {
        return 1;
      }
      *(float *)(param_5 + uVar18 * 4) = local_20c;
      return 1;
    }
  }
  iVar10 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_2 + 4) + 0x20),5,param_2,param_2);
  iVar10 = *(int *)(iVar10 + 8);
  pDVar19 = *(Debug **)(iVar10 + 0x54);
  if ((Debug *)0x36 < pDVar19) {
    std::string::string((string *)local_6c,"",(allocator *)&local_5c);
    paVar26 = (allocator *)&local_3c;
    puVar25 = &DAT_08663f96;
    std::string::string((string *)&local_4c,"",paVar26);
    ref2::Debug::Debug(local_15c,4,&local_4c,0,local_6c,puVar25,paVar26,iVar10);
    poVar12 = std::operator<<(local_14c,"1 setInput out of range: ");
    if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,(long)pDVar19);
    }
    else {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,(ulong)pDVar19);
    }
    poVar12 = std::operator<<(poVar12,". Max is: ");
    std::ostream::operator<<(poVar12,0x37);
    ref2::Debug::~Debug(local_15c);
    LOCK();
    piVar1 = (int *)((int)local_4c + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
    }
    std::string::~string((string *)local_6c);
    bVar6 = 0;
    uVar15 = extraout_EDX;
    if ((Debug *)0x36 < pDVar19) goto LAB_08633b3e;
  }
  bVar6 = (byte)pDVar19 & 0x1f;
  uVar14 = *(uint *)(param_5 + 0xe0) >> ((byte)pDVar19 & 0x1f);
  uVar11 = *(uint *)(param_5 + 0xdc) >> bVar6 | *(uint *)(param_5 + 0xe0) << 0x20 - bVar6;
  uVar15 = uVar14;
  if (((uint)pDVar19 & 0x20) != 0) {
    uVar15 = 0;
    uVar11 = uVar14;
  }
  bVar6 = (byte)uVar11 & 1;
LAB_08633b3e:
  if (bVar6 != 0) {
    *(uint *)(param_5 + (int)pDVar19 * 4) = uVar18 ^ 0x80000000;
  }
  if (fVar2 <= _DAT_08674bc4) {
    iVar10 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_2 + 4) + 0x20),5,uVar15,uVar15);
    uVar18 = *(uint *)(*(int *)(iVar10 + 8) + 0x50);
    uVar20 = (ushort)(param_8 < 0.0) << 8 | (ushort)NAN(param_8) << 10 |
             (ushort)(param_8 == 0.0) << 0xe;
    uVar15 = CONCAT22((short)((uint)*(int *)(iVar10 + 8) >> 0x10),uVar20) ^ 0x4000;
    if ((char)(uVar20 >> 8) == '@') {
      param_8 = 1.0;
    }
    if (0x36 < uVar18) {
      std::string::string((string *)local_6c,"",(allocator *)&local_5c);
      paVar26 = (allocator *)&local_3c;
      puVar25 = &DAT_08663f96;
      std::string::string((string *)&local_4c,"",paVar26);
      ref2::Debug::Debug(local_15c,4,&local_4c,0,local_6c,puVar25,paVar26,uVar15);
      poVar12 = std::operator<<(local_14c,"1 setInput out of range: ");
      if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
        poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar18);
      }
      else {
        poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar18);
      }
      poVar12 = std::operator<<(poVar12,". Max is: ");
      std::ostream::operator<<(poVar12,0x37);
      ref2::Debug::~Debug(local_15c);
      std::string::~string((string *)&local_4c);
      uVar15 = std::string::~string((string *)local_6c);
    }
    cVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_5,uVar18,uVar15,uVar15);
    if (cVar7 != '\0') {
      *(float *)(param_5 + uVar18 * 4) = param_8;
    }
  }
  else {
    iVar10 = (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_2 + 4) + 0x20),5,param_2,param_2);
    iVar10 = *(int *)(iVar10 + 8);
    uVar18 = *(uint *)(iVar10 + 0x50);
    if (0x36 < uVar18) {
      pDVar19 = local_15c;
      std::string::string((string *)local_6c,"",(allocator *)&local_5c);
      paVar26 = (allocator *)&local_3c;
      puVar25 = &DAT_08663f96;
      std::string::string((string *)&local_4c,"",paVar26);
      ref2::Debug::Debug(pDVar19,4,&local_4c,0,local_6c,puVar25,paVar26,iVar10);
      poVar12 = std::operator<<(local_14c,"1 setInput out of range: ");
      if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
        poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar18);
      }
      else {
        poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar18);
      }
      poVar12 = std::operator<<(poVar12,". Max is: ");
      std::ostream::operator<<(poVar12,0x37);
      ref2::Debug::~Debug(pDVar19);
      std::string::~string((string *)&local_4c);
      std::string::~string((string *)local_6c);
    }
    cVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_5,uVar18,pDVar19,pDVar19);
    if (cVar7 != '\0') {
      *(undefined4 *)(param_5 + uVar18 * 4) = 0;
    }
  }
  return 1;
}

