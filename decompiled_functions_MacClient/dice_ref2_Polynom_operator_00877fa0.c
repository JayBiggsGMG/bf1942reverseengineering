/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Polynom::operator*=
 * Entry: 00877fa0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00878008) */
/* dice::ref2::Polynom::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Polynom const&) */

Polynom * __thiscall dice::ref2::Polynom::operator*=(Polynom *this,Polynom *param_1)

{
  float *pfVar1;
  float *pfVar2;
  ulonglong uVar3;
  float *pfVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_30 = (uint)local_30._1_3_;
  uVar5 = ((ulonglong)*(uint *)(this + 4) + (ulonglong)*(uint *)(param_1 + 4)) - 1;
  if ((uVar5 & 0xffffffff) != 0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (&local_28,uVar5,local_30);
  }
  iVar8 = *(int *)(param_1 + 4);
  iVar6 = 0;
  for (uVar7 = 0; uVar7 < (*(int *)(this + 4) + iVar8) - 1U; uVar7 = uVar7 + 1) {
    *(float *)(local_28 + iVar6) = 0.0;
    iVar6 = iVar6 + 4;
  }
  pfVar1 = *(float **)param_1;
  uVar11 = 0;
  uVar7 = *(uint *)(param_1 + 4);
  uVar5 = (ulonglong)uVar7;
  iVar8 = 0;
  do {
    if ((ulonglong)*(uint *)(this + 4) <= (uVar11 & 0xffffffff)) {
      if (this != (Polynom *)&local_28) {
        local_2c = local_2c & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::
        assign<unsigned_long_const*>(this,local_28,local_28 + local_24 * 4,local_2c);
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_28);
      return this;
    }
    lVar9 = 0;
    if (uVar5 != 0) {
      uVar12 = (ulonglong)(uVar7 >> 2);
      uVar3 = uVar5;
      pfVar4 = pfVar1;
      if (uVar12 != 0) {
        do {
          iVar6 = (int)((uVar11 + lVar9 & 0xffffffff) << 2);
          *(float *)(local_28 + iVar6) =
               *(float *)(*(int *)this + iVar8) * *pfVar4 + *(float *)(local_28 + iVar6);
          iVar6 = (int)((uVar11 + lVar9 + 1 & 0xffffffff) << 2);
          lVar10 = lVar9 + 3;
          *(float *)(local_28 + iVar6) =
               *(float *)(*(int *)this + iVar8) * pfVar4[1] + *(float *)(local_28 + iVar6);
          iVar6 = (int)((uVar11 + lVar9 + 2 & 0xffffffff) << 2);
          lVar9 = lVar9 + 4;
          *(float *)(local_28 + iVar6) =
               *(float *)(*(int *)this + iVar8) * pfVar4[2] + *(float *)(local_28 + iVar6);
          iVar6 = (int)((uVar11 + lVar10 & 0xffffffff) << 2);
          pfVar2 = pfVar4 + 3;
          pfVar4 = pfVar4 + 4;
          *(float *)(local_28 + iVar6) =
               *(float *)(*(int *)this + iVar8) * *pfVar2 + *(float *)(local_28 + iVar6);
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        uVar3 = uVar5 & 3;
        if ((uVar7 & 3) == 0) goto LAB_00878174;
      }
      do {
        iVar6 = (int)((uVar11 + lVar9 & 0xffffffff) << 2);
        lVar9 = lVar9 + 1;
        *(float *)(local_28 + iVar6) =
             *(float *)(*(int *)this + iVar8) * *pfVar4 + *(float *)(local_28 + iVar6);
        uVar3 = uVar3 - 1;
        pfVar4 = pfVar4 + 1;
      } while (uVar3 != 0);
    }
LAB_00878174:
    iVar8 = iVar8 + 4;
    uVar11 = uVar11 + 1;
  } while( true );
}


