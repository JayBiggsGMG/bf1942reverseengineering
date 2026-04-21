/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Polynom::differentiate
 * Entry: 00866da4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00866e5c) */
/* dice::ref2::Polynom::differentiate() const */

void dice::ref2::Polynom::differentiate(void)

{
  float fVar1;
  float *pfVar2;
  longlong lVar3;
  int *in_r3;
  int iVar5;
  longlong lVar4;
  float *pfVar6;
  int *in_r4;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int iStack_24;
  
  uVar10 = (ulonglong)(uint)in_r4[1];
  if (uVar10 == 1) {
    *in_r3 = 0;
    in_r3[1] = 0;
    in_r3[2] = 0;
    local_40 = (uint)local_40._1_3_;
    if (in_r3[1] == 0) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(in_r3,1,local_40);
    }
    else if (1 < (uint)in_r3[1]) {
      in_r3[1] = 1;
    }
    *(float *)*in_r3 = 0.0;
    return;
  }
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_3c = (uint)local_3c._1_3_;
  if ((uVar10 - 1 & 0xffffffff) != 0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (&local_34,uVar10 - 1,local_3c);
  }
  uVar7 = 0;
  if ((uVar10 - 1 & 0xffffffff) != 0) {
    if (8 < (uVar10 - 1 & 0xffffffff)) {
      uVar11 = (uVar10 - 2 << 0x20) >> 0x23;
      iVar5 = 0;
      uVar8 = uVar10 - 9 & 0xffffffff;
      while (uVar8 != 0) {
        uVar7 = uVar7 + 8;
        *(float *)(local_34 + iVar5) = 0.0;
        *(float *)(local_34 + iVar5 + 4) = 0.0;
        *(float *)(local_34 + iVar5 + 8) = 0.0;
        *(float *)(local_34 + iVar5 + 0xc) = 0.0;
        *(float *)(local_34 + iVar5 + 0x10) = 0.0;
        *(float *)(local_34 + iVar5 + 0x14) = 0.0;
        *(float *)(local_34 + iVar5 + 0x18) = 0.0;
        *(float *)(local_34 + iVar5 + 0x1c) = 0.0;
        iVar5 = iVar5 + 0x20;
        uVar11 = uVar11 - 1;
        uVar8 = uVar11;
      }
    }
    lVar3 = (uVar10 - 1) - uVar7;
    lVar4 = (uVar7 & 0x3fffffff) << 2;
    if ((uVar7 & 0xffffffff) < (uVar10 - 1 & 0xffffffff)) {
      do {
        *(float *)(local_34 + (int)lVar4) = 0.0;
        lVar4 = lVar4 + 4;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  uVar7 = 1;
  pfVar6 = (float *)(*in_r4 + 4);
  uVar10 = (ulonglong)(uint)in_r4[1] - 1;
  if (1 < (ulonglong)(uint)in_r4[1]) {
    uVar11 = (uVar10 << 0x20) >> 0x22;
    if (uVar11 != 0) {
      do {
        uVar8 = uVar7 + 1;
        *(float *)(local_34 + (int)((uVar7 - 1 & 0xffffffff) << 2)) =
             (float)((double)CONCAT44(0x43300000,(int)uVar7) - 4503599627370496.0) * *pfVar6;
        uVar9 = uVar7 + 2;
        *(float *)(local_34 + (int)((uVar7 & 0xffffffff) << 2)) =
             (float)((double)CONCAT44(0x43300000,(int)uVar8) - 4503599627370496.0) * pfVar6[1];
        iStack_24 = (int)uVar7 + 3;
        uVar7 = uVar7 + 4;
        local_28 = 0x43300000;
        *(float *)(local_34 + (int)((uVar8 & 0xffffffff) << 2)) =
             (float)((double)CONCAT44(0x43300000,(int)uVar9) - 4503599627370496.0) * pfVar6[2];
        pfVar2 = pfVar6 + 3;
        pfVar6 = pfVar6 + 4;
        *(float *)(local_34 + (int)((uVar9 & 0xffffffff) << 2)) =
             (float)((double)CONCAT44(0x43300000,iStack_24) - 4503599627370496.0) * *pfVar2;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      uVar10 = uVar10 & 3;
      if (uVar10 == 0) goto LAB_00867068;
    }
    do {
      iStack_24 = (int)uVar7;
      uVar11 = uVar7 - 1;
      fVar1 = *pfVar6;
      local_28 = 0x43300000;
      pfVar6 = pfVar6 + 1;
      uVar7 = uVar7 + 1;
      *(float *)(local_34 + (int)((uVar11 & 0xffffffff) << 2)) =
           (float)((double)CONCAT44(0x43300000,iStack_24) - 4503599627370496.0) * fVar1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
LAB_00867068:
  *in_r3 = 0;
  in_r3[1] = 0;
  in_r3[2] = 0;
  if (in_r3 != &local_34) {
    local_38 = local_38 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (in_r3,local_34,local_34 + local_30 * 4,local_38);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_34);
  return;
}


