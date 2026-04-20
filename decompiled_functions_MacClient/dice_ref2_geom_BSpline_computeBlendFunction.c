/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::computeBlendFunction
 * Entry: 003020b8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0030277c) */
/* WARNING: Removing unreachable block (ram,0x00302260) */
/* WARNING: Removing unreachable block (ram,0x00302264) */
/* WARNING: Removing unreachable block (ram,0x00302780) */
/* dice::ref2::geom::BSpline::computeBlendFunction(int, int, int) const */

void dice::ref2::geom::BSpline::computeBlendFunction(int param_1,int param_2,int param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  int iVar7;
  longlong lVar6;
  int iVar8;
  int in_r6;
  int in_r7;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int local_a4;
  uint local_a0;
  undefined4 local_9c;
  float *local_98;
  undefined4 local_94;
  undefined4 local_90;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> a_Stack_8c [12];
  int local_80;
  uint local_7c;
  float *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> a_Stack_68 [12];
  int local_5c;
  uint local_58;
  
  if (in_r7 == 1) {
    if (in_r6 == param_3 + *(int *)(param_2 + 4)) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      local_c0 = (uint)local_c0._1_3_;
      if (*(uint *)(param_1 + 4) == 0) {
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(param_1,1,local_c0);
      }
      else if (1 < *(uint *)(param_1 + 4)) {
        *(undefined4 *)(param_1 + 4) = 1;
      }
      **(float **)param_1 = 1.0;
      return;
    }
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    local_bc = (uint)local_bc._1_3_;
    if (*(uint *)(param_1 + 4) == 0) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(param_1,1,local_bc);
    }
    else if (1 < *(uint *)(param_1 + 4)) {
      *(undefined4 *)(param_1 + 4) = 1;
    }
    **(float **)param_1 = 0.0;
    return;
  }
  iVar5 = in_r6 + in_r7;
  dVar12 = (double)getKnot((BSpline *)param_2,in_r6);
  dVar13 = (double)getKnot((BSpline *)param_2,iVar5 + -1);
  dVar14 = (double)(float)(dVar13 - dVar12);
  dVar12 = (double)getKnot((BSpline *)param_2,in_r6 + 1);
  dVar13 = (double)getKnot((BSpline *)param_2,iVar5);
  dVar12 = (double)(float)(dVar13 - dVar12);
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  if (9.999999747378752e-06 <= dVar14) {
    dVar13 = (double)getKnot((BSpline *)param_2,in_r6);
    local_98 = (float *)0x0;
    dVar13 = (double)(float)(-dVar13 / dVar14);
    local_94 = 0;
    local_90 = 0;
    local_b8 = local_b8 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(&local_98,2,local_b8);
    *local_98 = (float)dVar13;
    local_98[1] = (float)(1.0 / dVar14);
    computeBlendFunction((int)a_Stack_8c,param_2,param_3);
    Polynom::operator*((Polynom *)&local_80,(Polynom *)&local_98);
    uVar9 = (ulonglong)local_a0;
    uVar10 = (ulonglong)local_7c;
    if (uVar9 < uVar10) {
      uVar3 = (ulonglong)local_a0;
      local_b4 = local_b4 & 0xffffff;
      if (uVar3 < uVar10) {
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                  (&local_a4,uVar10 - uVar3,local_b4);
      }
      else if (uVar10 < uVar3) {
        local_a0 = local_7c;
      }
      uVar3 = 0;
      if (uVar9 != 0) {
        if (8 < uVar9) {
          uVar11 = (uVar9 - 1 << 0x20) >> 0x23;
          iVar4 = 0;
          uVar1 = uVar9 - 8 & 0xffffffff;
          while (uVar1 != 0) {
            uVar3 = uVar3 + 8;
            *(float *)(local_a4 + iVar4) =
                 *(float *)(local_a4 + iVar4) + *(float *)(local_80 + iVar4);
            *(float *)(local_a4 + iVar4 + 4) =
                 *(float *)(local_a4 + iVar4 + 4) + *(float *)(local_80 + iVar4 + 4);
            *(float *)(local_a4 + iVar4 + 8) =
                 *(float *)(local_a4 + iVar4 + 8) + *(float *)(local_80 + iVar4 + 8);
            *(float *)(local_a4 + iVar4 + 0xc) =
                 *(float *)(local_a4 + iVar4 + 0xc) + *(float *)(local_80 + iVar4 + 0xc);
            *(float *)(local_a4 + iVar4 + 0x10) =
                 *(float *)(local_a4 + iVar4 + 0x10) + *(float *)(local_80 + iVar4 + 0x10);
            *(float *)(local_a4 + iVar4 + 0x14) =
                 *(float *)(local_a4 + iVar4 + 0x14) + *(float *)(local_80 + iVar4 + 0x14);
            *(float *)(local_a4 + iVar4 + 0x18) =
                 *(float *)(local_a4 + iVar4 + 0x18) + *(float *)(local_80 + iVar4 + 0x18);
            iVar7 = local_a4 + iVar4;
            iVar8 = local_80 + iVar4;
            iVar4 = iVar4 + 0x20;
            *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) + *(float *)(iVar8 + 0x1c);
            uVar11 = uVar11 - 1;
            uVar1 = uVar11;
          }
        }
        lVar2 = uVar9 - uVar3;
        lVar6 = (uVar3 & 0x3fffffff) << 2;
        if ((uVar3 & 0xffffffff) < uVar9) {
          do {
            uVar3 = uVar3 + 1;
            iVar4 = (int)lVar6;
            *(float *)(local_a4 + iVar4) =
                 *(float *)(local_a4 + iVar4) + *(float *)(local_80 + iVar4);
            lVar6 = lVar6 + 4;
            lVar2 = lVar2 + -1;
          } while (lVar2 != 0);
        }
      }
      lVar2 = (uVar3 & 0x3fffffff) << 2;
      uVar9 = uVar10 - uVar3;
      if ((uVar3 & 0xffffffff) < uVar10) {
        uVar10 = (uVar9 << 0x20) >> 0x23;
        if (uVar10 != 0) {
          do {
            iVar4 = (int)lVar2;
            *(undefined4 *)(local_a4 + iVar4) = *(undefined4 *)(local_80 + iVar4);
            *(undefined4 *)(local_a4 + iVar4 + 4) = *(undefined4 *)(local_80 + iVar4 + 4);
            *(undefined4 *)(local_a4 + iVar4 + 8) = *(undefined4 *)(local_80 + iVar4 + 8);
            *(undefined4 *)(local_a4 + iVar4 + 0xc) = *(undefined4 *)(local_80 + iVar4 + 0xc);
            *(undefined4 *)(local_a4 + iVar4 + 0x10) = *(undefined4 *)(local_80 + iVar4 + 0x10);
            *(undefined4 *)(local_a4 + iVar4 + 0x14) = *(undefined4 *)(local_80 + iVar4 + 0x14);
            *(undefined4 *)(local_a4 + iVar4 + 0x18) = *(undefined4 *)(local_80 + iVar4 + 0x18);
            *(undefined4 *)(local_a4 + iVar4 + 0x1c) = *(undefined4 *)(local_80 + iVar4 + 0x1c);
            lVar2 = lVar2 + 0x20;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
          uVar9 = uVar9 & 7;
          if (uVar9 == 0) goto LAB_0030270c;
        }
        do {
          *(undefined4 *)(local_a4 + (int)lVar2) = *(undefined4 *)(local_80 + (int)lVar2);
          lVar2 = lVar2 + 4;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
    }
    else {
      uVar3 = 0;
      if (uVar10 != 0) {
        if (8 < uVar10) {
          uVar11 = (uVar10 - 1 << 0x20) >> 0x23;
          iVar4 = 0;
          uVar1 = uVar10 - 8 & 0xffffffff;
          while (uVar1 != 0) {
            uVar3 = uVar3 + 8;
            *(float *)(local_a4 + iVar4) =
                 *(float *)(local_a4 + iVar4) + *(float *)(local_80 + iVar4);
            *(float *)(local_a4 + iVar4 + 4) =
                 *(float *)(local_a4 + iVar4 + 4) + *(float *)(local_80 + iVar4 + 4);
            *(float *)(local_a4 + iVar4 + 8) =
                 *(float *)(local_a4 + iVar4 + 8) + *(float *)(local_80 + iVar4 + 8);
            *(float *)(local_a4 + iVar4 + 0xc) =
                 *(float *)(local_a4 + iVar4 + 0xc) + *(float *)(local_80 + iVar4 + 0xc);
            *(float *)(local_a4 + iVar4 + 0x10) =
                 *(float *)(local_a4 + iVar4 + 0x10) + *(float *)(local_80 + iVar4 + 0x10);
            *(float *)(local_a4 + iVar4 + 0x14) =
                 *(float *)(local_a4 + iVar4 + 0x14) + *(float *)(local_80 + iVar4 + 0x14);
            *(float *)(local_a4 + iVar4 + 0x18) =
                 *(float *)(local_a4 + iVar4 + 0x18) + *(float *)(local_80 + iVar4 + 0x18);
            iVar7 = local_a4 + iVar4;
            iVar8 = local_80 + iVar4;
            iVar4 = iVar4 + 0x20;
            *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) + *(float *)(iVar8 + 0x1c);
            uVar11 = uVar11 - 1;
            uVar1 = uVar11;
          }
        }
        lVar2 = uVar10 - uVar3;
        lVar6 = (uVar3 & 0x3fffffff) << 2;
        if ((uVar3 & 0xffffffff) < uVar10) {
          do {
            uVar3 = uVar3 + 1;
            iVar4 = (int)lVar6;
            *(float *)(local_a4 + iVar4) =
                 *(float *)(local_a4 + iVar4) + *(float *)(local_80 + iVar4);
            lVar6 = lVar6 + 4;
            lVar2 = lVar2 + -1;
          } while (lVar2 != 0);
        }
      }
      uVar10 = uVar9 - uVar3;
      if ((uVar3 & 0xffffffff) < uVar9) {
        uVar9 = (uVar10 << 0x20) >> 0x23;
        if (uVar9 != 0) {
          do {
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
          uVar10 = uVar10 & 7;
          if (uVar10 == 0) goto LAB_0030270c;
        }
        do {
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
LAB_0030270c:
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_80);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(a_Stack_8c);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_98);
  }
  if (dVar12 < 9.999999747378752e-06) goto LAB_00302c40;
  dVar13 = (double)getKnot((BSpline *)param_2,iVar5);
  dVar13 = (double)(float)(dVar13 / dVar12);
  local_74 = (float *)0x0;
  local_70 = 0;
  local_6c = 0;
  local_b0 = local_b0 & 0xffffff;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(&local_74,2,local_b0);
  *local_74 = (float)dVar13;
  local_74[1] = (float)(-1.0 / dVar12);
  computeBlendFunction((int)a_Stack_68,param_2,param_3);
  Polynom::operator*((Polynom *)&local_5c,(Polynom *)&local_74);
  uVar9 = (ulonglong)local_a0;
  uVar10 = (ulonglong)local_58;
  if (uVar9 < uVar10) {
    uVar3 = (ulonglong)local_a0;
    local_ac = local_ac & 0xffffff;
    if (uVar3 < uVar10) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                (&local_a4,uVar10 - uVar3,local_ac);
    }
    else if (uVar10 < uVar3) {
      local_a0 = local_58;
    }
    uVar3 = 0;
    if (uVar9 != 0) {
      if (8 < uVar9) {
        uVar11 = (uVar9 - 1 << 0x20) >> 0x23;
        iVar5 = 0;
        uVar1 = uVar9 - 8 & 0xffffffff;
        while (uVar1 != 0) {
          uVar3 = uVar3 + 8;
          *(float *)(local_a4 + iVar5) = *(float *)(local_a4 + iVar5) + *(float *)(local_5c + iVar5)
          ;
          *(float *)(local_a4 + iVar5 + 4) =
               *(float *)(local_a4 + iVar5 + 4) + *(float *)(local_5c + iVar5 + 4);
          *(float *)(local_a4 + iVar5 + 8) =
               *(float *)(local_a4 + iVar5 + 8) + *(float *)(local_5c + iVar5 + 8);
          *(float *)(local_a4 + iVar5 + 0xc) =
               *(float *)(local_a4 + iVar5 + 0xc) + *(float *)(local_5c + iVar5 + 0xc);
          *(float *)(local_a4 + iVar5 + 0x10) =
               *(float *)(local_a4 + iVar5 + 0x10) + *(float *)(local_5c + iVar5 + 0x10);
          *(float *)(local_a4 + iVar5 + 0x14) =
               *(float *)(local_a4 + iVar5 + 0x14) + *(float *)(local_5c + iVar5 + 0x14);
          *(float *)(local_a4 + iVar5 + 0x18) =
               *(float *)(local_a4 + iVar5 + 0x18) + *(float *)(local_5c + iVar5 + 0x18);
          iVar8 = local_a4 + iVar5;
          iVar4 = local_5c + iVar5;
          iVar5 = iVar5 + 0x20;
          *(float *)(iVar8 + 0x1c) = *(float *)(iVar8 + 0x1c) + *(float *)(iVar4 + 0x1c);
          uVar11 = uVar11 - 1;
          uVar1 = uVar11;
        }
      }
      lVar2 = uVar9 - uVar3;
      lVar6 = (uVar3 & 0x3fffffff) << 2;
      if ((uVar3 & 0xffffffff) < uVar9) {
        do {
          uVar3 = uVar3 + 1;
          iVar5 = (int)lVar6;
          *(float *)(local_a4 + iVar5) = *(float *)(local_a4 + iVar5) + *(float *)(local_5c + iVar5)
          ;
          lVar6 = lVar6 + 4;
          lVar2 = lVar2 + -1;
        } while (lVar2 != 0);
      }
    }
    lVar2 = (uVar3 & 0x3fffffff) << 2;
    uVar9 = uVar10 - uVar3;
    if ((uVar3 & 0xffffffff) < uVar10) {
      uVar10 = (uVar9 << 0x20) >> 0x23;
      if (uVar10 != 0) {
        do {
          iVar5 = (int)lVar2;
          *(undefined4 *)(local_a4 + iVar5) = *(undefined4 *)(local_5c + iVar5);
          *(undefined4 *)(local_a4 + iVar5 + 4) = *(undefined4 *)(local_5c + iVar5 + 4);
          *(undefined4 *)(local_a4 + iVar5 + 8) = *(undefined4 *)(local_5c + iVar5 + 8);
          *(undefined4 *)(local_a4 + iVar5 + 0xc) = *(undefined4 *)(local_5c + iVar5 + 0xc);
          *(undefined4 *)(local_a4 + iVar5 + 0x10) = *(undefined4 *)(local_5c + iVar5 + 0x10);
          *(undefined4 *)(local_a4 + iVar5 + 0x14) = *(undefined4 *)(local_5c + iVar5 + 0x14);
          *(undefined4 *)(local_a4 + iVar5 + 0x18) = *(undefined4 *)(local_5c + iVar5 + 0x18);
          *(undefined4 *)(local_a4 + iVar5 + 0x1c) = *(undefined4 *)(local_5c + iVar5 + 0x1c);
          lVar2 = lVar2 + 0x20;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar9 = uVar9 & 7;
        if (uVar9 == 0) goto LAB_00302c28;
      }
      do {
        *(undefined4 *)(local_a4 + (int)lVar2) = *(undefined4 *)(local_5c + (int)lVar2);
        lVar2 = lVar2 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  else {
    uVar3 = 0;
    if (uVar10 != 0) {
      if (8 < uVar10) {
        uVar11 = (uVar10 - 1 << 0x20) >> 0x23;
        iVar5 = 0;
        uVar1 = uVar10 - 8 & 0xffffffff;
        while (uVar1 != 0) {
          uVar3 = uVar3 + 8;
          *(float *)(local_a4 + iVar5) = *(float *)(local_a4 + iVar5) + *(float *)(local_5c + iVar5)
          ;
          *(float *)(local_a4 + iVar5 + 4) =
               *(float *)(local_a4 + iVar5 + 4) + *(float *)(local_5c + iVar5 + 4);
          *(float *)(local_a4 + iVar5 + 8) =
               *(float *)(local_a4 + iVar5 + 8) + *(float *)(local_5c + iVar5 + 8);
          *(float *)(local_a4 + iVar5 + 0xc) =
               *(float *)(local_a4 + iVar5 + 0xc) + *(float *)(local_5c + iVar5 + 0xc);
          *(float *)(local_a4 + iVar5 + 0x10) =
               *(float *)(local_a4 + iVar5 + 0x10) + *(float *)(local_5c + iVar5 + 0x10);
          *(float *)(local_a4 + iVar5 + 0x14) =
               *(float *)(local_a4 + iVar5 + 0x14) + *(float *)(local_5c + iVar5 + 0x14);
          *(float *)(local_a4 + iVar5 + 0x18) =
               *(float *)(local_a4 + iVar5 + 0x18) + *(float *)(local_5c + iVar5 + 0x18);
          iVar8 = local_a4 + iVar5;
          iVar4 = local_5c + iVar5;
          iVar5 = iVar5 + 0x20;
          *(float *)(iVar8 + 0x1c) = *(float *)(iVar8 + 0x1c) + *(float *)(iVar4 + 0x1c);
          uVar11 = uVar11 - 1;
          uVar1 = uVar11;
        }
      }
      lVar2 = uVar10 - uVar3;
      lVar6 = (uVar3 & 0x3fffffff) << 2;
      if ((uVar3 & 0xffffffff) < uVar10) {
        do {
          uVar3 = uVar3 + 1;
          iVar5 = (int)lVar6;
          *(float *)(local_a4 + iVar5) = *(float *)(local_a4 + iVar5) + *(float *)(local_5c + iVar5)
          ;
          lVar6 = lVar6 + 4;
          lVar2 = lVar2 + -1;
        } while (lVar2 != 0);
      }
    }
    uVar10 = uVar9 - uVar3;
    if ((uVar3 & 0xffffffff) < uVar9) {
      uVar9 = (uVar10 << 0x20) >> 0x23;
      if (uVar9 != 0) {
        do {
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
        uVar10 = uVar10 & 7;
        if (uVar10 == 0) goto LAB_00302c28;
      }
      do {
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
LAB_00302c28:
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_5c);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(a_Stack_68);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_74);
LAB_00302c40:
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if ((int *)param_1 != &local_a4) {
    local_a8 = local_a8 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (param_1,local_a4,local_a4 + local_a0 * 4,local_a8);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_a4);
  return;
}


