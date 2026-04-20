/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24geom7BspNode17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_RNS1_3BspE
 * Entry: 002ff47c
 * Naming: semantic
 */


void __ZN4dice4ref24geom7BspNode17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_RNS1_3BspE
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar16;
  ulonglong uVar15;
  ulonglong unaff_r21;
  ulonglong unaff_r31;
  longlong lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  uint local_200;
  uint local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined4 local_1e0;
  int local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  int local_1d0;
  undefined4 local_1cc;
  string asStack_1c8 [12];
  string asStack_1bc [12];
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
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint uStack_ac;
  undefined4 uStack_8c;
  undefined4 uStack_64;
  
  puVar8 = (uint *)FUN_007a44b0();
  uStack_8c = (undefined4)unaff_r21;
  uStack_64 = (undefined4)unaff_r31;
  uVar10 = *puVar8;
  local_b8 = 0x43300000;
  local_b0 = 0x43300000;
  if ((uVar10 == 0) || (9 < uVar10)) {
    if (uVar10 == 0) {
      if (puVar8[8] != 0) {
        __ZN4dice4ref24geom7BspNode17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_RNS1_3BspE
                  (puVar8[8],param_2,param_3,param_4,param_5,param_6);
      }
      if (puVar8[9] != 0) {
        __ZN4dice4ref24geom7BspNode17autoAddSplitPlaneERKSt6vectorINS1_15CollisionVertexESaIS4_EERKNS0_4Vec3ESL_SL_RNS1_3BspE
                  (puVar8[9],param_2,param_3,param_4,param_5,param_6);
      }
    }
    else {
      pfVar12 = (float *)param_3;
      local_1f8 = *pfVar12;
      pfVar14 = (float *)param_5;
      local_1f4 = pfVar12[1];
      local_1f0 = pfVar12[2];
      if (*pfVar14 == 0.0) {
        local_1f8 = 0.0;
      }
      if (pfVar14[1] == 0.0) {
        local_1f4 = 0.0;
      }
      if (pfVar14[2] == 0.0) {
        local_1f0 = 0.0;
      }
      fVar1 = *pfVar14;
      fVar2 = pfVar14[1];
      dVar26 = 0.0;
      fVar3 = pfVar14[2];
      dVar23 = 10.0;
      dVar24 = (double)fVar2;
      local_180 = 0.0;
      dVar25 = (double)fVar3;
      local_17c = 0.0;
      iVar4 = *(int *)param_2;
      local_178 = 0.0;
      dVar27 = 4503601774854144.0;
      local_174 = 0.0;
      dVar28 = 4503599627370496.0;
      local_170 = 0.0;
      dVar29 = 0.5;
      local_16c = 0.0;
      dVar19 = (double)fVar1;
      pfVar12 = (float *)param_4;
      dVar20 = (double)*pfVar12;
      dVar21 = (double)pfVar12[1];
      dVar22 = (double)pfVar12[2];
      do {
        uVar10 = 0;
        uVar16 = 0;
        puVar8[2] = (uint)local_1f8;
        iVar9 = 0;
        puVar8[3] = (uint)local_1f4;
        puVar8[4] = (uint)local_1f0;
        puVar8[5] = (uint)fVar1;
        puVar8[6] = (uint)fVar2;
        puVar8[7] = (uint)fVar3;
        local_168 = local_1f8;
        local_164 = local_1f4;
        local_160 = local_1f0;
        for (uVar13 = 0; uVar13 < *puVar8; uVar13 = uVar13 + 1) {
          lVar17 = 3;
          iVar11 = 0;
          iVar6 = *(int *)(puVar8[1] + iVar9);
          do {
            pfVar12 = (float *)(iVar4 + *(int *)(iVar6 + 0x10) * 0x10);
            local_1ac = pfVar12[1] - (float)puVar8[3];
            local_1b0 = *pfVar12 - (float)puVar8[2];
            local_1a8 = pfVar12[2] - (float)puVar8[4];
            uVar15 = 2 - ((ulonglong)
                          (LZCOUNT(((uint)(byte)(((double)(local_1a8 * (float)puVar8[7] +
                                                          local_1b0 * (float)puVar8[5] +
                                                          local_1ac * (float)puVar8[6]) < dVar26) <<
                                                3) << 0x1c) >> 0x1f) << 0x20) >> 0x25);
            if (0 < iVar11) {
              if ((int)unaff_r21 != (int)uVar15) {
                uVar15 = 3;
                break;
              }
            }
            iVar6 = iVar6 + 4;
            iVar11 = iVar11 + 1;
            lVar17 = lVar17 + -1;
            unaff_r21 = uVar15;
          } while (lVar17 != 0);
          if ((uVar15 & 1) != 0) {
            uVar10 = uVar10 + 1;
          }
          if ((uVar15 & 2) != 0) {
            uVar16 = uVar16 + 1;
          }
          iVar9 = iVar9 + 4;
          local_1a4 = local_1b0;
          local_1a0 = local_1ac;
          local_19c = local_1a8;
        }
        uStack_ac = *puVar8;
        uStack_b4 = uVar10 ^ 0x80000000;
        local_15c = fVar1;
        local_158 = fVar2;
        local_154 = fVar3;
        dVar18 = (double)_fabs((double)(float)((double)((float)((double)(CONCAT44(local_b8,uVar10) ^
                                                                        0x80000000) - dVar27) /
                                                       (float)((double)CONCAT44(local_b0,uStack_ac)
                                                              - dVar28)) - dVar29));
        if ((double)(float)dVar18 < dVar23) {
          local_180 = local_168;
          local_17c = local_164;
          local_178 = local_160;
          local_174 = local_15c;
          local_170 = local_158;
          local_16c = local_154;
          dVar23 = (double)(float)dVar18;
        }
        uStack_ac = *puVar8;
        uStack_b4 = uVar16 ^ 0x80000000;
        dVar18 = (double)_fabs((double)(float)((double)((float)((double)(CONCAT44(local_b8,uVar16) ^
                                                                        0x80000000) - dVar27) /
                                                       (float)((double)CONCAT44(local_b0,uStack_ac)
                                                              - dVar28)) - dVar29));
        if ((double)(float)dVar18 < dVar23) {
          local_180 = local_168;
          local_17c = local_164;
          local_178 = local_160;
          local_174 = local_15c;
          local_170 = local_158;
          local_16c = local_154;
          dVar23 = (double)(float)dVar18;
        }
        local_1f8 = (float)((double)local_1f8 + dVar19);
        local_1f4 = (float)((double)local_1f4 + dVar24);
        local_1f0 = (float)((double)local_1f0 + dVar25);
      } while ((((double)local_1f8 <= dVar20) && ((double)local_1f4 <= dVar21)) &&
              ((double)local_1f0 <= dVar22));
      if (dVar23 == 10.0) {
        std::string::string(asStack_1c8,"");
        std::string::string(asStack_1bc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_1c8,0,asStack_1bc);
        std::operator<<(aoStack_130,"no splitplane found");
        dice::ref2::Debug::~Debug(aDStack_150);
        std::string::~string(asStack_1bc);
        std::string::~string(asStack_1c8);
      }
      iVar9 = 0;
      puVar8[2] = (uint)local_180;
      puVar8[3] = (uint)local_17c;
      puVar8[4] = (uint)local_178;
      puVar8[5] = (uint)local_174;
      puVar8[6] = (uint)local_170;
      iVar4 = *(int *)param_2;
      puVar8[7] = (uint)local_16c;
      dVar23 = 0.0;
      local_1e0 = 0;
      local_1dc = 0;
      local_1d8 = 0;
      local_1d4 = 0;
      local_1d0 = 0;
      local_1cc = 0;
      for (uVar10 = 0; uVar10 < *puVar8; uVar10 = uVar10 + 1) {
        lVar17 = 3;
        iVar11 = 0;
        iVar6 = *(int *)(puVar8[1] + iVar9);
        do {
          iVar5 = *(int *)(iVar6 + 0x10) * 0x10;
          iVar7 = iVar4 + iVar5;
          local_198 = *(float *)(iVar4 + iVar5) - (float)puVar8[2];
          local_194 = *(float *)(iVar7 + 4) - (float)puVar8[3];
          local_190 = *(float *)(iVar7 + 8) - (float)puVar8[4];
          uVar15 = 2 - ((ulonglong)
                        (LZCOUNT(((uint)(byte)(((double)(local_190 * (float)puVar8[7] +
                                                        local_198 * (float)puVar8[5] +
                                                        local_194 * (float)puVar8[6]) < dVar23) << 3
                                              ) << 0x1c) >> 0x1f) << 0x20) >> 0x25);
          if (0 < iVar11) {
            if ((int)unaff_r31 != (int)uVar15) {
              uVar15 = 3;
              break;
            }
          }
          iVar6 = iVar6 + 4;
          iVar11 = iVar11 + 1;
          lVar17 = lVar17 + -1;
          unaff_r31 = uVar15;
        } while (lVar17 != 0);
        local_18c = local_198;
        local_188 = local_194;
        local_184 = local_190;
        if ((uVar15 & 1) != 0) {
          local_200 = local_200 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (&local_1e0,puVar8[1] + iVar9,local_200);
        }
        if ((uVar15 & 2) != 0) {
          local_1fc = local_1fc & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (&local_1d4,puVar8[1] + iVar9,local_1fc);
        }
        iVar9 = iVar9 + 4;
      }
      if (local_1dc != 0) {
        uVar10 = dice::ref2::geom::Bsp::allocateNewBspNode((Bsp *)param_6,(vector *)&local_1e0);
        puVar8[8] = uVar10;
      }
      if (local_1d0 != 0) {
        uVar10 = dice::ref2::geom::Bsp::allocateNewBspNode((Bsp *)param_6,(vector *)&local_1d4);
        puVar8[9] = uVar10;
      }
      operator_delete__((void *)puVar8[1]);
      puVar8[1] = 0;
      *puVar8 = 0;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_1d4);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_1e0);
    }
  }
  FUN_007a44fc();
  return;
}


