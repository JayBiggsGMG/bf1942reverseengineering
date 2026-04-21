/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Polynom::evaluate
 * Entry: 00867358
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008673b8) */
/* WARNING: Removing unreachable block (ram,0x008673b4) */
/* WARNING: Removing unreachable block (ram,0x008678f8) */
/* dice::ref2::Polynom::evaluate(dice::ref2::Polynom const&) const */

void dice::ref2::Polynom::evaluate(Polynom *param_1)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *in_r4;
  undefined4 *in_r5;
  int iVar12;
  longlong lVar11;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  float *pfVar17;
  ulonglong uVar18;
  double dVar19;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  float *local_6c;
  uint local_68;
  undefined4 local_64;
  int local_60;
  uint local_5c;
  float *local_54;
  int local_50;
  undefined4 local_4c;
  
  local_6c = (float *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_80 = (uint)local_80._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(&local_6c,1,local_80);
  *local_6c = 1.0;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  local_7c = (uint)local_7c._1_3_;
  if (*(uint *)(param_1 + 4) == 0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(param_1,1,local_7c);
  }
  else if (1 < *(uint *)(param_1 + 4)) {
    *(undefined4 *)(param_1 + 4) = 1;
  }
  pfVar17 = (float *)*in_r4;
  dVar19 = 0.0;
  pfVar1 = (float *)*in_r5;
  uVar2 = in_r5[1];
  uVar16 = (ulonglong)uVar2;
  uVar13 = 0;
  **(float **)param_1 = 0.0;
  uVar3 = in_r4[1];
  do {
    if (uVar3 <= uVar13) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_6c);
      return;
    }
    ref2::operator*(*pfVar17,(Polynom *)&local_60);
    uVar14 = (ulonglong)*(uint *)(param_1 + 4);
    uVar15 = (ulonglong)local_5c;
    if (uVar14 < uVar15) {
      local_78 = local_78 & 0xffffff;
      uVar8 = (ulonglong)*(uint *)(param_1 + 4);
      if (uVar8 < uVar15) {
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                  (param_1,uVar15 - uVar8,local_78);
      }
      else if (uVar15 < uVar8) {
        *(uint *)(param_1 + 4) = local_5c;
      }
      uVar8 = 0;
      if (uVar14 != 0) {
        if (8 < uVar14) {
          uVar18 = (uVar14 - 1 << 0x20) >> 0x23;
          iVar9 = 0;
          uVar6 = uVar14 - 8 & 0xffffffff;
          while (uVar6 != 0) {
            uVar8 = uVar8 + 8;
            *(float *)(*(int *)param_1 + iVar9) =
                 *(float *)(*(int *)param_1 + iVar9) + *(float *)(local_60 + iVar9);
            *(float *)(*(int *)param_1 + iVar9 + 4) =
                 *(float *)(*(int *)param_1 + iVar9 + 4) + *(float *)(local_60 + iVar9 + 4);
            *(float *)(*(int *)param_1 + iVar9 + 8) =
                 *(float *)(*(int *)param_1 + iVar9 + 8) + *(float *)(local_60 + iVar9 + 8);
            *(float *)(*(int *)param_1 + iVar9 + 0xc) =
                 *(float *)(*(int *)param_1 + iVar9 + 0xc) + *(float *)(local_60 + iVar9 + 0xc);
            *(float *)(*(int *)param_1 + iVar9 + 0x10) =
                 *(float *)(*(int *)param_1 + iVar9 + 0x10) + *(float *)(local_60 + iVar9 + 0x10);
            *(float *)(*(int *)param_1 + iVar9 + 0x14) =
                 *(float *)(*(int *)param_1 + iVar9 + 0x14) + *(float *)(local_60 + iVar9 + 0x14);
            *(float *)(*(int *)param_1 + iVar9 + 0x18) =
                 *(float *)(*(int *)param_1 + iVar9 + 0x18) + *(float *)(local_60 + iVar9 + 0x18);
            iVar12 = *(int *)param_1 + iVar9;
            iVar4 = local_60 + iVar9;
            iVar9 = iVar9 + 0x20;
            *(float *)(iVar12 + 0x1c) = *(float *)(iVar12 + 0x1c) + *(float *)(iVar4 + 0x1c);
            uVar18 = uVar18 - 1;
            uVar6 = uVar18;
          }
        }
        lVar7 = uVar14 - uVar8;
        lVar11 = (uVar8 & 0x3fffffff) << 2;
        if ((uVar8 & 0xffffffff) < uVar14) {
          do {
            uVar8 = uVar8 + 1;
            iVar9 = (int)lVar11;
            *(float *)(*(int *)param_1 + iVar9) =
                 *(float *)(*(int *)param_1 + iVar9) + *(float *)(local_60 + iVar9);
            lVar11 = lVar11 + 4;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
        }
      }
      lVar7 = (uVar8 & 0x3fffffff) << 2;
      uVar14 = uVar15 - uVar8;
      if ((uVar8 & 0xffffffff) < uVar15) {
        uVar15 = (uVar14 << 0x20) >> 0x23;
        if (uVar15 != 0) {
          do {
            iVar9 = (int)lVar7;
            *(undefined4 *)(*(int *)param_1 + iVar9) = *(undefined4 *)(local_60 + iVar9);
            *(undefined4 *)(*(int *)param_1 + iVar9 + 4) = *(undefined4 *)(local_60 + iVar9 + 4);
            *(undefined4 *)(*(int *)param_1 + iVar9 + 8) = *(undefined4 *)(local_60 + iVar9 + 8);
            *(undefined4 *)(*(int *)param_1 + iVar9 + 0xc) = *(undefined4 *)(local_60 + iVar9 + 0xc)
            ;
            *(undefined4 *)(*(int *)param_1 + iVar9 + 0x10) =
                 *(undefined4 *)(local_60 + iVar9 + 0x10);
            *(undefined4 *)(*(int *)param_1 + iVar9 + 0x14) =
                 *(undefined4 *)(local_60 + iVar9 + 0x14);
            *(undefined4 *)(*(int *)param_1 + iVar9 + 0x18) =
                 *(undefined4 *)(local_60 + iVar9 + 0x18);
            *(undefined4 *)(*(int *)param_1 + iVar9 + 0x1c) =
                 *(undefined4 *)(local_60 + iVar9 + 0x1c);
            lVar7 = lVar7 + 0x20;
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
          uVar14 = uVar14 & 7;
          if (uVar14 == 0) goto LAB_008678b8;
        }
        do {
          *(undefined4 *)(*(int *)param_1 + (int)lVar7) = *(undefined4 *)(local_60 + (int)lVar7);
          lVar7 = lVar7 + 4;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
    }
    else {
      uVar8 = 0;
      if (uVar15 != 0) {
        if (8 < uVar15) {
          uVar18 = (uVar15 - 1 << 0x20) >> 0x23;
          iVar9 = 0;
          uVar6 = uVar15 - 8 & 0xffffffff;
          while (uVar6 != 0) {
            uVar8 = uVar8 + 8;
            *(float *)(*(int *)param_1 + iVar9) =
                 *(float *)(*(int *)param_1 + iVar9) + *(float *)(local_60 + iVar9);
            *(float *)(*(int *)param_1 + iVar9 + 4) =
                 *(float *)(*(int *)param_1 + iVar9 + 4) + *(float *)(local_60 + iVar9 + 4);
            *(float *)(*(int *)param_1 + iVar9 + 8) =
                 *(float *)(*(int *)param_1 + iVar9 + 8) + *(float *)(local_60 + iVar9 + 8);
            *(float *)(*(int *)param_1 + iVar9 + 0xc) =
                 *(float *)(*(int *)param_1 + iVar9 + 0xc) + *(float *)(local_60 + iVar9 + 0xc);
            *(float *)(*(int *)param_1 + iVar9 + 0x10) =
                 *(float *)(*(int *)param_1 + iVar9 + 0x10) + *(float *)(local_60 + iVar9 + 0x10);
            *(float *)(*(int *)param_1 + iVar9 + 0x14) =
                 *(float *)(*(int *)param_1 + iVar9 + 0x14) + *(float *)(local_60 + iVar9 + 0x14);
            *(float *)(*(int *)param_1 + iVar9 + 0x18) =
                 *(float *)(*(int *)param_1 + iVar9 + 0x18) + *(float *)(local_60 + iVar9 + 0x18);
            iVar12 = *(int *)param_1 + iVar9;
            iVar4 = local_60 + iVar9;
            iVar9 = iVar9 + 0x20;
            *(float *)(iVar12 + 0x1c) = *(float *)(iVar12 + 0x1c) + *(float *)(iVar4 + 0x1c);
            uVar18 = uVar18 - 1;
            uVar6 = uVar18;
          }
        }
        lVar7 = uVar15 - uVar8;
        lVar11 = (uVar8 & 0x3fffffff) << 2;
        if ((uVar8 & 0xffffffff) < uVar15) {
          do {
            uVar8 = uVar8 + 1;
            iVar9 = (int)lVar11;
            *(float *)(*(int *)param_1 + iVar9) =
                 *(float *)(*(int *)param_1 + iVar9) + *(float *)(local_60 + iVar9);
            lVar11 = lVar11 + 4;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
        }
      }
      uVar15 = uVar14 - uVar8;
      if ((uVar8 & 0xffffffff) < uVar14) {
        uVar14 = (uVar15 << 0x20) >> 0x23;
        if (uVar14 != 0) {
          do {
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          uVar15 = uVar15 & 7;
          if (uVar15 == 0) goto LAB_008678b8;
        }
        do {
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
    }
LAB_008678b8:
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_60);
    local_54 = (float *)0x0;
    uVar14 = (local_68 + uVar16) - 1;
    local_50 = 0;
    local_4c = 0;
    local_74 = local_74 & 0xffffff;
    if ((uVar14 & 0xffffffff) != 0) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                (&local_54,uVar14,local_74);
    }
    iVar9 = 0;
    for (uVar14 = 0; (uVar14 & 0xffffffff) < ((local_68 + uVar16) - 1 & 0xffffffff);
        uVar14 = uVar14 + 1) {
      *(float *)((int)local_54 + iVar9) = (float)dVar19;
      iVar9 = iVar9 + 4;
    }
    iVar9 = 0;
    for (uVar14 = 0; (uVar14 & 0xffffffff) < (ulonglong)local_68; uVar14 = uVar14 + 1) {
      lVar7 = 0;
      if (uVar16 != 0) {
        uVar15 = (ulonglong)(uVar2 >> 2);
        uVar8 = uVar16;
        pfVar10 = pfVar1;
        if (uVar15 != 0) {
          do {
            iVar4 = (int)((uVar14 + lVar7 & 0xffffffff) << 2);
            *(float *)((int)local_54 + iVar4) =
                 *(float *)((int)local_6c + iVar9) * *pfVar10 + *(float *)((int)local_54 + iVar4);
            iVar4 = (int)((uVar14 + lVar7 + 1 & 0xffffffff) << 2);
            lVar11 = lVar7 + 3;
            *(float *)((int)local_54 + iVar4) =
                 *(float *)((int)local_6c + iVar9) * pfVar10[1] + *(float *)((int)local_54 + iVar4);
            iVar4 = (int)((uVar14 + lVar7 + 2 & 0xffffffff) << 2);
            lVar7 = lVar7 + 4;
            *(float *)((int)local_54 + iVar4) =
                 *(float *)((int)local_6c + iVar9) * pfVar10[2] + *(float *)((int)local_54 + iVar4);
            iVar4 = (int)((uVar14 + lVar11 & 0xffffffff) << 2);
            pfVar5 = pfVar10 + 3;
            pfVar10 = pfVar10 + 4;
            *(float *)((int)local_54 + iVar4) =
                 *(float *)((int)local_6c + iVar9) * *pfVar5 + *(float *)((int)local_54 + iVar4);
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
          uVar8 = uVar16 & 3;
          if ((uVar2 & 3) == 0) goto LAB_00867a50;
        }
        do {
          iVar4 = (int)((uVar14 + lVar7 & 0xffffffff) << 2);
          lVar7 = lVar7 + 1;
          *(float *)((int)local_54 + iVar4) =
               *(float *)((int)local_6c + iVar9) * *pfVar10 + *(float *)((int)local_54 + iVar4);
          uVar8 = uVar8 - 1;
          pfVar10 = pfVar10 + 1;
        } while (uVar8 != 0);
      }
LAB_00867a50:
      iVar9 = iVar9 + 4;
    }
    if (&local_6c != &local_54) {
      local_70 = local_70 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
                (&local_6c,local_54,local_54 + local_50,local_70);
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_54);
    pfVar17 = pfVar17 + 1;
    uVar13 = uVar13 + 1;
  } while( true );
}


