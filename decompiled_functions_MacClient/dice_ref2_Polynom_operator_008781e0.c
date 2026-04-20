/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Polynom::operator+=
 * Entry: 008781e0
 * Naming: semantic
 */


/* dice::ref2::Polynom::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Polynom const&) */

Polynom * __thiscall dice::ref2::Polynom::operator+=(Polynom *this,Polynom *param_1)

{
  float fVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  float *pfVar7;
  longlong lVar6;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint local_20;
  
  uVar13 = (ulonglong)*(uint *)(this + 4);
  uVar14 = (ulonglong)*(uint *)(param_1 + 4);
  if (uVar13 < uVar14) {
    local_20 = (uint)local_20._1_3_;
    uVar5 = (ulonglong)*(uint *)(this + 4);
    if (uVar5 < uVar14) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                (this,uVar14 - uVar5,local_20);
    }
    else if (uVar14 < uVar5) {
      *(uint *)(this + 4) = *(uint *)(param_1 + 4);
    }
    uVar5 = 0;
    if (uVar13 != 0) {
      if (8 < uVar13) {
        pfVar8 = *(float **)param_1;
        uVar15 = (uVar13 - 1 << 0x20) >> 0x23;
        iVar12 = 0;
        pfVar7 = pfVar8;
        uVar2 = uVar13 - 8 & 0xffffffff;
        while (uVar2 != 0) {
          fVar1 = *pfVar7;
          pfVar7 = pfVar7 + 8;
          uVar5 = uVar5 + 8;
          *(float *)(*(int *)this + iVar12) = *(float *)(*(int *)this + iVar12) + fVar1;
          *(float *)(*(int *)this + iVar12 + 4) =
               *(float *)(*(int *)this + iVar12 + 4) + *(float *)((int)pfVar8 + iVar12 + 4);
          *(float *)(*(int *)this + iVar12 + 8) =
               *(float *)(*(int *)this + iVar12 + 8) + *(float *)((int)pfVar8 + iVar12 + 8);
          *(float *)(*(int *)this + iVar12 + 0xc) =
               *(float *)(*(int *)this + iVar12 + 0xc) + *(float *)((int)pfVar8 + iVar12 + 0xc);
          *(float *)(*(int *)this + iVar12 + 0x10) =
               *(float *)(*(int *)this + iVar12 + 0x10) + *(float *)((int)pfVar8 + iVar12 + 0x10);
          *(float *)(*(int *)this + iVar12 + 0x14) =
               *(float *)(*(int *)this + iVar12 + 0x14) + *(float *)((int)pfVar8 + iVar12 + 0x14);
          *(float *)(*(int *)this + iVar12 + 0x18) =
               *(float *)(*(int *)this + iVar12 + 0x18) + *(float *)((int)pfVar8 + iVar12 + 0x18);
          iVar3 = iVar12 + 0x1c;
          iVar10 = *(int *)this + iVar12;
          iVar12 = iVar12 + 0x20;
          *(float *)(iVar10 + 0x1c) = *(float *)(iVar10 + 0x1c) + *(float *)((int)pfVar8 + iVar3);
          uVar15 = uVar15 - 1;
          uVar2 = uVar15;
        }
      }
      lVar4 = uVar13 - uVar5;
      lVar11 = (uVar5 & 0x3fffffff) * 4;
      lVar6 = (ulonglong)*(uint *)param_1 + lVar11;
      if ((uVar5 & 0xffffffff) < uVar13) {
        do {
          uVar5 = uVar5 + 1;
          pfVar8 = (float *)lVar6;
          lVar6 = lVar6 + 4;
          *(float *)(*(int *)this + (int)lVar11) = *(float *)(*(int *)this + (int)lVar11) + *pfVar8;
          lVar11 = lVar11 + 4;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
    }
    lVar6 = (uVar5 & 0x3fffffff) * 4;
    lVar4 = (ulonglong)*(uint *)param_1 + lVar6;
    uVar13 = uVar14 - uVar5;
    if ((uVar5 & 0xffffffff) < uVar14) {
      uVar14 = (uVar13 << 0x20) >> 0x23;
      if (uVar14 != 0) {
        do {
          puVar9 = (undefined4 *)lVar4;
          iVar12 = (int)lVar6;
          *(undefined4 *)(*(int *)this + iVar12) = *puVar9;
          *(undefined4 *)(*(int *)this + iVar12 + 4) = puVar9[1];
          *(undefined4 *)(*(int *)this + iVar12 + 8) = puVar9[2];
          *(undefined4 *)(*(int *)this + iVar12 + 0xc) = puVar9[3];
          *(undefined4 *)(*(int *)this + iVar12 + 0x10) = puVar9[4];
          *(undefined4 *)(*(int *)this + iVar12 + 0x14) = puVar9[5];
          *(undefined4 *)(*(int *)this + iVar12 + 0x18) = puVar9[6];
          lVar4 = lVar4 + 0x20;
          *(undefined4 *)(*(int *)this + iVar12 + 0x1c) = puVar9[7];
          lVar6 = lVar6 + 0x20;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
        uVar13 = uVar13 & 7;
        if (uVar13 == 0) {
          return this;
        }
      }
      do {
        puVar9 = (undefined4 *)lVar4;
        lVar4 = lVar4 + 4;
        *(undefined4 *)(*(int *)this + (int)lVar6) = *puVar9;
        lVar6 = lVar6 + 4;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  else {
    uVar5 = 0;
    if (uVar14 != 0) {
      if (8 < uVar14) {
        pfVar8 = *(float **)param_1;
        uVar15 = (uVar14 - 1 << 0x20) >> 0x23;
        iVar12 = 0;
        pfVar7 = pfVar8;
        uVar2 = uVar14 - 8 & 0xffffffff;
        while (uVar2 != 0) {
          fVar1 = *pfVar7;
          pfVar7 = pfVar7 + 8;
          uVar5 = uVar5 + 8;
          *(float *)(*(int *)this + iVar12) = *(float *)(*(int *)this + iVar12) + fVar1;
          *(float *)(*(int *)this + iVar12 + 4) =
               *(float *)(*(int *)this + iVar12 + 4) + *(float *)((int)pfVar8 + iVar12 + 4);
          *(float *)(*(int *)this + iVar12 + 8) =
               *(float *)(*(int *)this + iVar12 + 8) + *(float *)((int)pfVar8 + iVar12 + 8);
          *(float *)(*(int *)this + iVar12 + 0xc) =
               *(float *)(*(int *)this + iVar12 + 0xc) + *(float *)((int)pfVar8 + iVar12 + 0xc);
          *(float *)(*(int *)this + iVar12 + 0x10) =
               *(float *)(*(int *)this + iVar12 + 0x10) + *(float *)((int)pfVar8 + iVar12 + 0x10);
          *(float *)(*(int *)this + iVar12 + 0x14) =
               *(float *)(*(int *)this + iVar12 + 0x14) + *(float *)((int)pfVar8 + iVar12 + 0x14);
          *(float *)(*(int *)this + iVar12 + 0x18) =
               *(float *)(*(int *)this + iVar12 + 0x18) + *(float *)((int)pfVar8 + iVar12 + 0x18);
          iVar3 = iVar12 + 0x1c;
          iVar10 = *(int *)this + iVar12;
          iVar12 = iVar12 + 0x20;
          *(float *)(iVar10 + 0x1c) = *(float *)(iVar10 + 0x1c) + *(float *)((int)pfVar8 + iVar3);
          uVar15 = uVar15 - 1;
          uVar2 = uVar15;
        }
      }
      lVar4 = uVar14 - uVar5;
      lVar11 = (uVar5 & 0x3fffffff) * 4;
      lVar6 = (ulonglong)*(uint *)param_1 + lVar11;
      if ((uVar5 & 0xffffffff) < uVar14) {
        do {
          uVar5 = uVar5 + 1;
          pfVar8 = (float *)lVar6;
          lVar6 = lVar6 + 4;
          *(float *)(*(int *)this + (int)lVar11) = *(float *)(*(int *)this + (int)lVar11) + *pfVar8;
          lVar11 = lVar11 + 4;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
    }
    uVar14 = uVar13 - uVar5;
    if ((uVar5 & 0xffffffff) < uVar13) {
      uVar13 = (uVar14 << 0x20) >> 0x23;
      if (uVar13 != 0) {
        do {
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        uVar14 = uVar14 & 7;
        if (uVar14 == 0) {
          return this;
        }
      }
      do {
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
  }
  return this;
}


