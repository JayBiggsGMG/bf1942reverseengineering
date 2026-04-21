/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Polynom::operator*
 * Entry: 008670fc
 * Naming: semantic
 */


/* dice::ref2::Polynom::TEMPNAMEPLACEHOLDERVALUE(float) const */

void __thiscall dice::ref2::Polynom::operator*(Polynom *this,float param_1)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar8;
  longlong lVar7;
  undefined4 *in_r4;
  float *pfVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  double dVar12;
  uint local_30;
  
  dVar12 = (double)param_1;
  uVar2 = in_r4[1];
  uVar10 = (ulonglong)uVar2;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_30 = (uint)local_30._1_3_;
  uVar6 = (ulonglong)*(uint *)(this + 4);
  if (uVar6 < uVar10) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (this,uVar10 - uVar6,local_30);
  }
  else if (uVar10 < uVar6) {
    *(uint *)(this + 4) = uVar2;
  }
  uVar6 = 0;
  if (uVar10 != 0) {
    if (8 < uVar2) {
      uVar11 = (uVar10 - 1 << 0x20) >> 0x23;
      iVar8 = 0;
      uVar4 = uVar10 - 8 & 0xffffffff;
      while (uVar4 != 0) {
        uVar6 = uVar6 + 8;
        *(float *)(*(int *)this + iVar8) = 0.0;
        *(float *)(*(int *)this + iVar8 + 4) = 0.0;
        *(float *)(*(int *)this + iVar8 + 8) = 0.0;
        *(float *)(*(int *)this + iVar8 + 0xc) = 0.0;
        *(float *)(*(int *)this + iVar8 + 0x10) = 0.0;
        *(float *)(*(int *)this + iVar8 + 0x14) = 0.0;
        *(float *)(*(int *)this + iVar8 + 0x18) = 0.0;
        *(float *)(*(int *)this + iVar8 + 0x1c) = 0.0;
        iVar8 = iVar8 + 0x20;
        uVar11 = uVar11 - 1;
        uVar4 = uVar11;
      }
    }
    lVar5 = uVar10 - uVar6;
    lVar7 = (uVar6 & 0x3fffffff) << 2;
    if ((uVar6 & 0xffffffff) < (ulonglong)uVar2) {
      do {
        *(float *)(*(int *)this + (int)lVar7) = 0.0;
        lVar7 = lVar7 + 4;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  uVar2 = in_r4[1];
  uVar6 = (ulonglong)uVar2;
  iVar8 = 0;
  pfVar9 = (float *)*in_r4;
  if (uVar6 != 0) {
    uVar10 = (ulonglong)(uVar2 >> 3);
    if (uVar10 != 0) {
      do {
        *(float *)(*(int *)this + iVar8) = (float)(dVar12 * (double)*pfVar9);
        *(float *)(*(int *)this + iVar8 + 4) = (float)(dVar12 * (double)pfVar9[1]);
        *(float *)(*(int *)this + iVar8 + 8) = (float)(dVar12 * (double)pfVar9[2]);
        *(float *)(*(int *)this + iVar8 + 0xc) = (float)(dVar12 * (double)pfVar9[3]);
        *(float *)(*(int *)this + iVar8 + 0x10) = (float)(dVar12 * (double)pfVar9[4]);
        *(float *)(*(int *)this + iVar8 + 0x14) = (float)(dVar12 * (double)pfVar9[5]);
        *(float *)(*(int *)this + iVar8 + 0x18) = (float)(dVar12 * (double)pfVar9[6]);
        pfVar3 = pfVar9 + 7;
        pfVar9 = pfVar9 + 8;
        *(float *)(*(int *)this + iVar8 + 0x1c) = (float)(dVar12 * (double)*pfVar3);
        iVar8 = iVar8 + 0x20;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      uVar6 = uVar6 & 7;
      if ((uVar2 & 7) == 0) {
        return;
      }
    }
    do {
      fVar1 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      *(float *)(*(int *)this + iVar8) = (float)(dVar12 * (double)fVar1);
      iVar8 = iVar8 + 4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}


