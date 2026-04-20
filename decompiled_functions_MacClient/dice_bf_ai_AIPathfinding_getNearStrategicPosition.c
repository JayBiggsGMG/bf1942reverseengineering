/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getNearStrategicPosition
 * Entry: 0072e19c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getNearStrategicPosition(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&) */

undefined8 __thiscall
dice::bf::ai::AIPathfinding::getNearStrategicPosition
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char cVar18;
  undefined8 uVar9;
  int iVar12;
  int iVar13;
  int iVar14;
  longlong lVar10;
  longlong lVar11;
  uint uVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar19;
  int iVar20;
  uint uVar21;
  ulonglong uVar22;
  int iVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  uint uVar26;
  ulonglong uVar27;
  uint uVar28;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  undefined4 local_6c;
  int local_68 [3];
  int local_5c [3];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  local_80 = *(uint *)param_2;
  local_7c = *(undefined4 *)(param_2 + 4);
  local_78 = *(uint *)(param_2 + 8);
  cVar18 = (**(code **)(*(int *)this + 0x70))();
  if (cVar18 == '\0') {
    bVar6 = false;
    if (((*(uint *)param_2 & ~MapPos::mMaskX) == 0) &&
       ((*(uint *)(param_2 + 8) & ~MapPos::mMaskZ) == 0)) {
      bVar6 = true;
    }
    if (!bVar6) {
      if ((int)local_80 < 0) {
        local_80 = 0;
      }
      else if (MapPos::mSizeX < (int)local_80) {
        local_80 = MapPos::mSizeX - 1;
      }
      if ((int)local_78 < 0) {
        local_78 = 0;
      }
      else if (MapPos::mSizeZ < (int)local_78) {
        local_78 = MapPos::mSizeZ - 1;
      }
    }
    iVar4 = *(int *)(*(int *)(this + 0x20) + param_1 * 4);
    iVar12 = *(int *)(iVar4 + 0x14);
    uVar7 = (ulonglong)
            *(byte *)(*(int *)(iVar12 + 0xc5c0) +
                      ((((int)local_78 >> 6) << (*(uint *)(iVar12 + 0xc5cc) & 0x3f)) +
                      ((int)local_80 >> 6)) * 0x10 + 0xc);
    uVar7 = ((uVar7 << 0x20) >> 0x27) + ((uVar7 << 0x20) >> 0x26 & 1) +
            ((uVar7 << 0x20) >> 0x24 & 1) + ((uVar7 << 0x20) >> 0x25 & 1);
    if (uVar7 == 0) {
      uVar7 = (ulonglong)local_80 & 0xffffffc0;
      local_74 = 0;
      uVar19 = (ulonglong)local_78 & 0xffffffc0;
      local_70 = 0;
      local_6c = 0;
      uVar27 = 0;
      uVar22 = uVar7;
      uVar24 = uVar19;
      while (uVar21 = local_70, local_70 == 0) {
        if ((longlong)(uVar7 - 0x40) < 0) {
          uVar27 = uVar27 | 1;
        }
        else {
          uVar7 = uVar7 - 0x40;
        }
        if ((longlong)(uVar19 - 0x40) < 0) {
          uVar27 = uVar27 | 2;
        }
        else {
          uVar19 = uVar19 - 0x40;
        }
        if (MapPos::mSizeX <= (int)uVar22 + 0x40) {
          uVar27 = uVar27 | 4;
        }
        if ((int)uVar22 + 0x40 < MapPos::mSizeX) {
          uVar22 = uVar22 + 0x40;
        }
        if (MapPos::mSizeZ <= (int)uVar24 + 0x40) {
          uVar27 = uVar27 | 8;
        }
        if ((int)uVar24 + 0x40 < MapPos::mSizeZ) {
          uVar24 = uVar24 + 0x40;
        }
        uVar25 = uVar19;
        if (uVar27 == 0xf) break;
        for (; iVar12 = (int)uVar25, (uVar25 & 0xffffffff) <= (uVar24 & 0xffffffff);
            uVar25 = uVar25 + 0x40) {
          local_68[0] = (int)uVar7;
          local_68[1] = 0;
          uVar8 = (ulonglong)
                  *(byte *)(*(int *)(*(int *)(iVar4 + 0x14) + 0xc5c0) +
                            (((iVar12 >> 6) << (*(uint *)(*(int *)(iVar4 + 0x14) + 0xc5cc) & 0x3f))
                            + (local_68[0] >> 6)) * 0x10 + 0xc);
          if (((uVar8 << 0x20) >> 0x27) + ((uVar8 << 0x20) >> 0x26 & 1) +
              ((uVar8 << 0x20) >> 0x24 & 1) + ((uVar8 << 0x20) >> 0x25 & 1) != 0) {
            local_90 = local_90 & 0xffffff;
            local_68[2] = iVar12;
            std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::push_back
                      (&local_74,local_68,local_90);
          }
          local_68[0] = (int)uVar22;
          local_68[1] = 0;
          uVar8 = (ulonglong)
                  *(byte *)(*(int *)(*(int *)(iVar4 + 0x14) + 0xc5c0) +
                            (((iVar12 >> 6) << (*(uint *)(*(int *)(iVar4 + 0x14) + 0xc5cc) & 0x3f))
                            + (local_68[0] >> 6)) * 0x10 + 0xc);
          local_68[2] = iVar12;
          if (((uVar8 << 0x20) >> 0x27) + ((uVar8 << 0x20) >> 0x26 & 1) +
              ((uVar8 << 0x20) >> 0x24 & 1) + ((uVar8 << 0x20) >> 0x25 & 1) != 0) {
            local_8c = local_8c & 0xffffff;
            std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::push_back
                      (&local_74,local_68,local_8c);
          }
        }
        uVar25 = uVar7;
        while( true ) {
          uVar25 = uVar25 + 0x40;
          iVar12 = (int)uVar25;
          if ((uVar22 - 0x40 & 0xffffffff) < (uVar25 & 0xffffffff)) break;
          local_5c[2] = (int)uVar19;
          local_5c[1] = 0;
          uVar8 = (ulonglong)
                  *(byte *)(*(int *)(*(int *)(iVar4 + 0x14) + 0xc5c0) +
                            (((local_5c[2] >> 6) <<
                             (*(uint *)(*(int *)(iVar4 + 0x14) + 0xc5cc) & 0x3f)) + (iVar12 >> 6)) *
                            0x10 + 0xc);
          if (((uVar8 << 0x20) >> 0x27) + ((uVar8 << 0x20) >> 0x26 & 1) +
              ((uVar8 << 0x20) >> 0x24 & 1) + ((uVar8 << 0x20) >> 0x25 & 1) != 0) {
            local_88 = local_88 & 0xffffff;
            local_5c[0] = iVar12;
            std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::push_back
                      (&local_74,local_5c,local_88);
          }
          local_5c[2] = (int)uVar24;
          local_5c[1] = 0;
          uVar8 = (ulonglong)
                  *(byte *)(*(int *)(*(int *)(iVar4 + 0x14) + 0xc5c0) +
                            (((local_5c[2] >> 6) <<
                             (*(uint *)(*(int *)(iVar4 + 0x14) + 0xc5cc) & 0x3f)) + (iVar12 >> 6)) *
                            0x10 + 0xc);
          local_5c[0] = iVar12;
          if (((uVar8 << 0x20) >> 0x27) + ((uVar8 << 0x20) >> 0x26 & 1) +
              ((uVar8 << 0x20) >> 0x24 & 1) + ((uVar8 << 0x20) >> 0x25 & 1) != 0) {
            local_84 = local_84 & 0xffffff;
            std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::push_back
                      (&local_74,local_5c,local_84);
          }
        }
      }
      if (local_70 == 0) {
        std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::
        ~__vec_deleter((__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                       &local_74);
        uVar9 = 0;
      }
      else {
        uVar7 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
        uVar15 = ((int)uVar7 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
        lVar10 = (uVar7 & 0xffff) + ((ulonglong)uVar15 & 0x7fff) * 0x10000 +
                 (longlong)((int)uVar15 >> 0xf);
        uVar7 = lVar10 - 0x7fffffff;
        if ((longlong)uVar7 < 0) {
          uVar7 = lVar10 - 0x100000000;
        }
        uVar19 = (uVar7 & 0xffff) * 0x661f;
        uVar15 = ((int)uVar19 >> 0x10) + ((int)uVar7 >> 0x10) * 0x661f;
        lVar10 = (uVar19 & 0xffff) + ((ulonglong)uVar15 & 0x7fff) * 0x10000 +
                 (longlong)((int)uVar15 >> 0xf);
        lVar11 = lVar10 + -0x7fffffff;
        if (lVar11 < 0) {
          lVar11 = lVar10 + -0x100000000;
        }
        ref2::Rand = (uint)lVar11;
        uStack_44 = local_70;
        uStack_4c = ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000;
        local_50 = 0x43300000;
        local_48 = 0x43300000;
        uVar15 = FUN_007a4420((double)(((float)((double)CONCAT44(0x43300000,uStack_4c) -
                                               4503601774854144.0) / 16777216.0) *
                                      (float)((double)CONCAT44(0x43300000,local_70) -
                                             4503599627370496.0)));
        if (uVar21 <= uVar15) {
          uVar15 = uVar21 - 1;
        }
        puVar5 = (uint *)(local_74 + uVar15 * 0xc);
        uVar15 = *puVar5;
        uVar26 = 0xffffffff;
        uVar21 = puVar5[2];
        iVar12 = (int)uVar15 >> 6;
        iVar13 = (int)uVar21 >> 6;
        uVar7 = (ulonglong)
                *(byte *)(*(int *)(*(int *)(iVar4 + 0x14) + 0xc5c0) +
                          ((iVar13 << (*(uint *)(*(int *)(iVar4 + 0x14) + 0xc5cc) & 0x3f)) + iVar12)
                          * 0x10 + 0xc);
        iVar14 = 0;
        for (uVar28 = 0;
            (ulonglong)uVar28 <
            ((uVar7 << 0x20) >> 0x27) + ((uVar7 << 0x20) >> 0x26 & 1) +
            ((uVar7 << 0x20) >> 0x24 & 1) + ((uVar7 << 0x20) >> 0x25 & 1); uVar28 = uVar28 + 1) {
          iVar16 = *(int *)(*(int *)(iVar4 + 0x14) + 0xc5c0) +
                   ((iVar13 << (*(uint *)(*(int *)(iVar4 + 0x14) + 0xc5cc) & 0x3f)) + iVar12) * 0x10
                   + iVar14;
          iVar23 = (uVar21 & 0xffffffc0) + (*(byte *)(iVar16 + 5) & 0x3f);
          iVar20 = (uVar15 & 0xffffffc0) + (*(byte *)(iVar16 + 4) & 0x3f);
          iVar16 = _abs(iVar23 - local_78);
          iVar17 = _abs(iVar20 - local_80);
          if ((uint)(iVar17 + iVar16) < uVar26) {
            *(int *)param_3 = iVar20;
            *(uint *)(param_3 + 4) = uVar28;
            *(int *)(param_3 + 8) = iVar23;
            uVar26 = iVar17 + iVar16;
          }
          iVar14 = iVar14 + 2;
        }
        std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::
        ~__vec_deleter((__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                       &local_74);
        uVar9 = 1;
      }
    }
    else {
      iVar12 = StrategicMap::getStrategicCellInfoNo
                         ((StrategicMap *)(iVar12 + 0xc5b4),(MapPos *)&local_80);
      if ((longlong)((ulonglong)(0xffffffffU - iVar12 | iVar12 + 1U) << 0x20) < 0) {
        iVar4 = *(int *)(*(int *)(iVar4 + 0x14) + 0xc5c0) +
                ((((int)local_78 >> 6) << (*(uint *)(*(int *)(iVar4 + 0x14) + 0xc5cc) & 0x3f)) +
                ((int)local_80 >> 6)) * 0x10 + iVar12 * 2;
        bVar1 = *(byte *)(iVar4 + 5);
        *(uint *)param_3 = (local_80 & 0xffffffc0) + (*(byte *)(iVar4 + 4) & 0x3f);
        *(int *)(param_3 + 4) = iVar12;
        uVar9 = 1;
        *(uint *)(param_3 + 8) = (local_78 & 0xffffffc0) + (bVar1 & 0x3f);
      }
      else {
        uVar21 = 0xffffffff;
        iVar12 = 0;
        for (uVar15 = 0; uVar26 = local_80, uVar15 < uVar7; uVar15 = uVar15 + 1) {
          iVar13 = *(int *)(*(int *)(iVar4 + 0x14) + 0xc5c0) +
                   ((((int)local_78 >> 6) << (*(uint *)(*(int *)(iVar4 + 0x14) + 0xc5cc) & 0x3f)) +
                   ((int)local_80 >> 6)) * 0x10 + iVar12;
          iVar17 = (local_78 & 0xffffffc0) + (*(byte *)(iVar13 + 5) & 0x3f);
          iVar16 = (local_80 & 0xffffffc0) + (*(byte *)(iVar13 + 4) & 0x3f);
          iVar13 = _abs(iVar17 - local_78);
          iVar14 = _abs(iVar16 - uVar26);
          if ((uint)(iVar14 + iVar13) < uVar21) {
            *(int *)param_3 = iVar16;
            *(uint *)(param_3 + 4) = uVar15;
            *(int *)(param_3 + 8) = iVar17;
            uVar21 = iVar14 + iVar13;
          }
          iVar12 = iVar12 + 2;
        }
        uVar9 = 1;
      }
    }
  }
  else {
    uVar9 = 1;
    uVar2 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)param_3 = *(undefined4 *)param_2;
    uVar3 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_3 + 4) = uVar2;
    *(undefined4 *)(param_3 + 8) = uVar3;
  }
  return uVar9;
}


