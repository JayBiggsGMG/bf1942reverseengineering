/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::resolveStartPositionAgainstConstraints
 * Entry: 0064b2e8
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::resolveStartPositionAgainstConstraints(std::vector<std::pair<dice::ref2::Pos2,
   float>, std::allocator<std::pair<dice::ref2::Pos2, float> > > const&) */

void __thiscall
dice::bf::ai::AStarLocalSearch::resolveStartPositionAgainstConstraints
          (AStarLocalSearch *this,vector *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 *puVar19;
  float *pfVar20;
  uint uVar21;
  int *piVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double in_f24;
  double in_f25;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  uint local_180;
  uint local_17c;
  undefined1 *local_178;
  undefined1 *local_174;
  undefined1 auStack_170 [4];
  undefined1 *local_16c;
  undefined1 auStack_168 [4];
  undefined1 *local_164;
  undefined1 auStack_160 [4];
  undefined1 *local_15c;
  undefined1 auStack_158 [4];
  undefined1 *local_154;
  undefined1 auStack_150 [4];
  undefined1 *local_14c;
  undefined1 *local_148;
  undefined1 auStack_144 [4];
  undefined1 *local_140;
  undefined1 *local_13c;
  float local_138;
  float fStack_134;
  undefined8 local_130;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float local_114;
  int local_110;
  undefined1 auStack_10c [4];
  undefined1 *local_108;
  float *local_104;
  undefined4 local_100;
  undefined4 local_fc;
  int local_f8 [3];
  int local_ec [3];
  int local_e0 [3];
  int local_d4 [3];
  undefined4 local_c8;
  uint uStack_c4;
  undefined4 local_c0;
  uint uStack_bc;
  undefined1 *local_b8;
  int iVar14;
  
  iVar9 = FUN_007a44ac(this);
  local_c8 = 0x43300000;
  local_c0 = 0x43300000;
  std::__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::__list_deleter
            ((__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)&local_110
            );
  uVar26 = 0;
  uVar3 = 1 << (*(uint *)(&DAT_0000c4a4 + *(int *)(iVar9 + 0x18)) & 0x3f);
  uVar23 = (ulonglong)uVar3;
  uVar24 = ~(uVar23 - 1) & (ulonglong)*(uint *)(iVar9 + 0x1c);
  local_104 = (float *)0x0;
  uVar25 = ~(uVar23 - 1) & (ulonglong)*(uint *)(iVar9 + 0x24);
  local_100 = 0;
  local_fc = 0;
  if (*(uint *)(param_1 + 4) != 0) {
    local_17c = local_17c & 0xffffff;
    std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::reallocate_copy
              (&local_104,*(uint *)(param_1 + 4),local_17c);
  }
  uVar15 = (ulonglong)*(uint *)param_1;
  dVar31 = 4503601774854144.0;
  uVar17 = uVar15 + (ulonglong)*(uint *)(param_1 + 4) * 0xc;
  for (; (uVar15 & 0xffffffff) != (uVar17 & 0xffffffff); uVar15 = uVar15 + 0xc) {
    uStack_c4 = *(uint *)(iVar9 + 0x24) ^ 0x80000000;
    uStack_bc = *(uint *)(iVar9 + 0x1c) ^ 0x80000000;
    local_180 = local_180 & 0xffffff;
    fStack_124 = (float)((double)(CONCAT44(local_c8,*(uint *)(iVar9 + 0x24)) ^ 0x80000000) - dVar31)
                 - ((float *)uVar15)[1];
    local_128 = (float)((double)(CONCAT44(local_c0,*(uint *)(iVar9 + 0x1c)) ^ 0x80000000) - dVar31)
                - *(float *)uVar15;
    local_130 = CONCAT44(local_128,fStack_124);
    std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::push_back
              (&local_104,&local_130,local_180);
  }
  uVar1 = *(uint *)(param_1 + 4);
  dVar33 = 0.0;
  dVar38 = 2.0;
  uVar2 = *(uint *)param_1;
  dVar31 = 4.0;
  dVar32 = 0.5;
  dVar34 = 4503601774854144.0;
  dVar35 = 1.0;
  uVar16 = 0;
  uVar15 = uVar24;
  uVar17 = uVar25;
  do {
    if (((local_110 != 0) || (uVar26 == 0xf)) || (99 < (uVar16 & 0xffffffff))) {
      if (local_110 == 0) {
        std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~__vec_deleter
                  ((__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)&local_104);
        local_14c = local_108;
        local_148 = auStack_10c;
        std::__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::erase
                  (auStack_150,&local_110,&local_14c,&local_148);
        uVar7 = 0;
      }
      else {
        uVar23 = 0xffffffffffffffff;
        for (puVar19 = local_108; puVar19 != auStack_10c; puVar19 = *(undefined1 **)(puVar19 + 4)) {
          iVar14 = _abs(*(int *)(puVar19 + 0x10) - *(int *)(iVar9 + 0x24));
          lVar8 = (longlong)iVar14;
          iVar14 = _abs(*(int *)(puVar19 + 8) - *(int *)(iVar9 + 0x1c));
          if ((iVar14 + lVar8 & 0xffffffffU) < (uVar23 & 0xffffffff)) {
            uVar23 = iVar14 + lVar8;
            local_b8 = puVar19;
          }
        }
        *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(local_b8 + 8);
        *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(local_b8 + 0xc);
        *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(local_b8 + 0x10);
        std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~__vec_deleter
                  ((__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)&local_104);
        local_140 = local_108;
        local_13c = auStack_10c;
        std::__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::erase
                  (auStack_144,&local_110,&local_140,&local_13c);
        uVar7 = 1;
      }
      FUN_007a44f8(uVar7);
      return;
    }
    if ((longlong)(uVar24 - uVar23) < 0) {
      uVar26 = uVar26 | 1;
    }
    if (-1 < (longlong)(uVar24 - uVar23)) {
      uVar24 = uVar24 - uVar23;
    }
    if ((longlong)(uVar25 - uVar23) < 0) {
      uVar26 = uVar26 | 2;
    }
    if (-1 < (longlong)(uVar25 - uVar23)) {
      uVar25 = uVar25 - uVar23;
    }
    if (MapPos::mSizeX <= (int)((int)uVar15 + uVar3)) {
      uVar26 = uVar26 | 4;
    }
    if ((int)((int)uVar15 + uVar3) < MapPos::mSizeX) {
      uVar15 = uVar15 + uVar23;
    }
    if (MapPos::mSizeZ <= (int)((int)uVar17 + uVar3)) {
      uVar26 = uVar26 | 8;
    }
    if ((int)((int)uVar17 + uVar3) < MapPos::mSizeZ) {
      uVar17 = uVar17 + uVar23;
    }
    uVar18 = uVar25;
    if ((uVar26 & 1) == 0) {
      for (; (uVar18 & 0xffffffff) <= (uVar17 & 0xffffffff); uVar18 = uVar18 + uVar23) {
        local_f8[0] = (int)uVar24;
        local_f8[1] = 0;
        local_f8[2] = (int)uVar18;
        piVar10 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(iVar9 + 0x18));
        iVar11 = (**(code **)(*piVar10 + 0x10))(piVar10,local_f8);
        iVar14 = local_f8[0];
        if (iVar11 == 0) {
          piVar10 = *(int **)(iVar9 + 0xb4);
          piVar22 = piVar10 + *(int *)(iVar9 + 0xb8) * 4;
          for (; piVar10 != piVar22; piVar10 = piVar10 + 4) {
            iVar11 = piVar10[2];
            iVar12 = _abs(*piVar10 - iVar14);
            if (iVar12 < iVar11) {
              iVar13 = _abs(piVar10[1] - local_f8[2]);
              if (iVar11 <= iVar13) goto LAB_0064b588;
              uVar6 = (ulonglong)(uint)piVar10[3] ^ (longlong)iVar12 + (longlong)iVar13;
              uVar6 = ((longlong)((int)uVar6 >> 1) - (uVar6 & (uint)piVar10[3]) << 0x20) >> 0x3f;
            }
            else {
LAB_0064b588:
              uVar6 = 0;
            }
            if (uVar6 != 0) break;
          }
          if (piVar10 == piVar22) {
            local_16c = auStack_10c;
            std::__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::insert
                      (auStack_170,&local_110,&local_16c,local_f8);
          }
        }
      }
    }
    uVar18 = uVar25;
    if ((uVar26 & 4) == 0) {
      for (; (uVar18 & 0xffffffff) <= (uVar17 & 0xffffffff); uVar18 = uVar18 + uVar23) {
        local_ec[1] = 0;
        local_ec[0] = (int)uVar15;
        local_ec[2] = (int)uVar18;
        piVar10 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(iVar9 + 0x18));
        iVar11 = (**(code **)(*piVar10 + 0x10))(piVar10,local_ec);
        iVar14 = local_ec[0];
        if (iVar11 == 0) {
          piVar10 = *(int **)(iVar9 + 0xb4);
          piVar22 = piVar10 + *(int *)(iVar9 + 0xb8) * 4;
          for (; piVar10 != piVar22; piVar10 = piVar10 + 4) {
            iVar11 = piVar10[2];
            iVar12 = _abs(*piVar10 - iVar14);
            if (iVar12 < iVar11) {
              iVar13 = _abs(piVar10[1] - local_ec[2]);
              if (iVar11 <= iVar13) goto LAB_0064b67c;
              uVar6 = (ulonglong)(uint)piVar10[3] ^ (longlong)iVar12 + (longlong)iVar13;
              uVar6 = ((longlong)((int)uVar6 >> 1) - (uVar6 & (uint)piVar10[3]) << 0x20) >> 0x3f;
            }
            else {
LAB_0064b67c:
              uVar6 = 0;
            }
            if (uVar6 != 0) break;
          }
          if (piVar10 == piVar22) {
            local_164 = auStack_10c;
            std::__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::insert
                      (auStack_168,&local_110,&local_164,local_ec);
          }
        }
      }
    }
    uVar18 = uVar24;
    if ((uVar26 & 2) == 0) {
      for (; (uVar18 & 0xffffffff) <= (uVar15 & 0xffffffff); uVar18 = uVar18 + uVar23) {
        local_e0[1] = 0;
        local_e0[2] = (int)uVar25;
        local_e0[0] = (int)uVar18;
        piVar10 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(iVar9 + 0x18));
        iVar11 = (**(code **)(*piVar10 + 0x10))(piVar10,local_e0);
        iVar14 = local_e0[0];
        if (iVar11 == 0) {
          piVar10 = *(int **)(iVar9 + 0xb4);
          piVar22 = piVar10 + *(int *)(iVar9 + 0xb8) * 4;
          for (; piVar10 != piVar22; piVar10 = piVar10 + 4) {
            iVar11 = piVar10[2];
            iVar12 = _abs(*piVar10 - iVar14);
            if (iVar12 < iVar11) {
              iVar13 = _abs(piVar10[1] - local_e0[2]);
              if (iVar11 <= iVar13) goto LAB_0064b770;
              uVar6 = (ulonglong)(uint)piVar10[3] ^ (longlong)iVar12 + (longlong)iVar13;
              uVar6 = ((longlong)((int)uVar6 >> 1) - (uVar6 & (uint)piVar10[3]) << 0x20) >> 0x3f;
            }
            else {
LAB_0064b770:
              uVar6 = 0;
            }
            if (uVar6 != 0) break;
          }
          if (piVar10 == piVar22) {
            local_15c = auStack_10c;
            std::__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::insert
                      (auStack_160,&local_110,&local_15c,local_e0);
          }
        }
      }
    }
    uVar18 = uVar24;
    puVar19 = local_108;
    if ((uVar26 & 8) == 0) {
      for (; puVar19 = local_108, (uVar18 & 0xffffffff) <= (uVar15 & 0xffffffff);
          uVar18 = uVar18 + uVar23) {
        local_d4[1] = 0;
        local_d4[2] = (int)uVar17;
        local_d4[0] = (int)uVar18;
        piVar10 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(iVar9 + 0x18));
        iVar11 = (**(code **)(*piVar10 + 0x10))(piVar10,local_d4);
        iVar14 = local_d4[0];
        if (iVar11 == 0) {
          piVar10 = *(int **)(iVar9 + 0xb4);
          piVar22 = piVar10 + *(int *)(iVar9 + 0xb8) * 4;
          for (; piVar10 != piVar22; piVar10 = piVar10 + 4) {
            iVar11 = piVar10[2];
            iVar12 = _abs(*piVar10 - iVar14);
            if (iVar12 < iVar11) {
              iVar13 = _abs(piVar10[1] - local_d4[2]);
              if (iVar11 <= iVar13) goto LAB_0064b864;
              uVar6 = (ulonglong)(uint)piVar10[3] ^ (longlong)iVar12 + (longlong)iVar13;
              uVar6 = ((longlong)((int)uVar6 >> 1) - (uVar6 & (uint)piVar10[3]) << 0x20) >> 0x3f;
            }
            else {
LAB_0064b864:
              uVar6 = 0;
            }
            if (uVar6 != 0) break;
          }
          if (piVar10 == piVar22) {
            local_154 = auStack_10c;
            std::__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::insert
                      (auStack_158,&local_110,&local_154,local_d4);
          }
        }
      }
    }
    while (puVar19 != auStack_10c) {
      uStack_c4 = *(uint *)(iVar9 + 0x24) ^ 0x80000000;
      uStack_bc = *(uint *)(iVar9 + 0x1c) ^ 0x80000000;
      local_114 = (float)((double)(CONCAT44(local_c8,*(uint *)(iVar9 + 0x24)) ^ 0x80000000) - dVar34
                         );
      local_118 = (float)((double)(CONCAT44(local_c0,*(uint *)(iVar9 + 0x1c)) ^ 0x80000000) - dVar34
                         );
      fStack_11c = (float)((double)(CONCAT44(local_c8,*(undefined4 *)(puVar19 + 0x10)) ^ 0x80000000)
                          - dVar34) - local_114;
      local_120 = (float)((double)(CONCAT44(local_c0,*(undefined4 *)(puVar19 + 8)) ^ 0x80000000) -
                         dVar34) - local_118;
      fStack_134 = fStack_11c;
      local_138 = local_120;
      dVar27 = (double)_sqrt((double)(local_120 * local_120 + fStack_11c * fStack_11c));
      dVar27 = (double)(float)dVar27;
      bVar5 = true;
      uVar21 = *(uint *)param_1;
      local_138 = local_138 * (float)(dVar35 / dVar27);
      fStack_134 = fStack_134 * (float)(dVar35 / dVar27);
      dVar37 = (double)local_138;
      dVar36 = (double)fStack_134;
      pfVar20 = local_104;
      for (; uVar21 != uVar2 + uVar1 * 0xc; uVar21 = uVar21 + 0xc) {
        dVar28 = (double)pfVar20[1];
        dVar29 = (double)*pfVar20;
        dVar30 = (double)(float)(dVar38 * (double)(float)(dVar29 * dVar37 +
                                                         (double)(float)(dVar28 * dVar36)));
        if ((double)(float)(dVar30 * dVar30 -
                           (double)(float)(dVar31 * -(double)(*(float *)(uVar21 + 8) *
                                                              *(float *)(uVar21 + 8) -
                                                             (float)(dVar29 * dVar29 +
                                                                    (double)(float)(dVar28 * dVar28)
                                                                    )))) <= dVar33) {
LAB_0064b9f4:
          bVar4 = false;
        }
        else {
          dVar28 = (double)_sqrt();
          in_f25 = (double)(float)(dVar32 * (double)(float)(-dVar30 + (double)(float)dVar28));
          if (in_f25 <= dVar33) goto LAB_0064b9f4;
          bVar4 = true;
          in_f24 = (double)(float)(dVar32 * (double)(float)(-dVar30 - (double)(float)dVar28));
        }
        if ((bVar4) &&
           ((((dVar33 <= in_f24 && (in_f24 <= dVar27)) || ((dVar33 <= in_f25 && (in_f25 <= dVar27)))
             ) && ((dVar33 <= in_f24 || (-in_f24 < in_f25)))))) {
          bVar5 = false;
          break;
        }
        pfVar20 = pfVar20 + 2;
      }
      if (bVar5) {
        puVar19 = *(undefined1 **)(puVar19 + 4);
      }
      else {
        local_174 = puVar19;
        std::__list_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::erase
                  (&local_178,&local_110,&local_174);
        puVar19 = local_178;
      }
    }
    uVar16 = uVar16 + 1;
  } while( true );
}


