/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::constructFromCV
 * Entry: 00300ae8
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::constructFromCV(int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > const&, int, __bool8) */

undefined8 __thiscall
dice::ref2::geom::BSpline::constructFromCV
          (BSpline *this,longlong param_2_00,vector *param_2,uint param_3,BSpline param_5)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  undefined4 local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  
  uVar1 = *(uint *)(param_2 + 4);
  *(int *)(this + 4) = (int)param_2_00;
  uVar2 = (ulonglong)uVar1 - param_2_00;
  local_60 = 0x43300000;
  local_58 = 0x43300000;
  this[0x18] = param_5;
  if ((longlong)uVar2 < 1) {
    uVar3 = 0;
  }
  else {
    lVar4 = (uVar2 & 0x3fffffff) * 4 - uVar2;
    *(int *)(this + 8) = (int)lVar4;
    uVar5 = ___cxa_vec_new(lVar4,0xc,4,Polynom::Polynom,Polynom::~Polynom);
    iVar11 = 0;
    *(undefined4 *)(this + 0x10) = uVar5;
    iVar8 = 0;
    iVar10 = 0xc;
    while( true ) {
      iVar7 = (**(code **)(*(int *)this + 0x1c))(this);
      if (iVar7 <= iVar8) break;
      local_84 = 0;
      local_80 = 0;
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      computeSegmentVectorPolynom(this,iVar8,param_2,(Polynom *)&local_84);
      if ((uint *)(*(int *)(this + 0x10) + iVar11) != &local_84) {
        local_90 = local_90 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::
        assign<unsigned_long_const*>
                  ((uint *)(*(int *)(this + 0x10) + iVar11),(ulonglong)local_84,
                   (ulonglong)local_84 + ((ulonglong)local_80 & 0x3fffffff) * 4,local_90);
      }
      if ((uint *)(*(int *)(this + 0x10) + iVar10) != &local_78) {
        local_8c = local_8c & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::
        assign<unsigned_long_const*>
                  ((uint *)(*(int *)(this + 0x10) + iVar10),(ulonglong)local_78,
                   (ulonglong)local_78 + ((ulonglong)local_74 & 0x3fffffff) * 4,local_8c);
      }
      puVar6 = (uint *)(*(int *)(this + 0x10) + iVar10 + 0xc);
      if (puVar6 != &local_6c) {
        local_88 = local_88 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::
        assign<unsigned_long_const*>
                  (puVar6,(ulonglong)local_6c,
                   (ulonglong)local_6c + ((ulonglong)local_68 & 0x3fffffff) * 4,local_88);
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_6c);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_78);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_84);
      iVar11 = iVar11 + 0x24;
      iVar10 = iVar10 + 0x24;
      iVar8 = iVar8 + 1;
    }
    *(uint *)(this + 0xc) = param_3;
    iVar8 = getSampleCount(this);
    pvVar9 = operator_new__(iVar8 << 2);
    *(void **)(this + 0x14) = pvVar9;
    dVar13 = 0.0;
    dVar14 = 4503601774854144.0;
    iVar11 = 0;
    for (iVar8 = 0; iVar10 = (**(code **)(*(int *)this + 0x1c))(this), iVar8 < iVar10;
        iVar8 = iVar8 + 1) {
      iVar10 = iVar11 << 2;
      for (iVar7 = 0; iVar7 < (int)param_3; iVar7 = iVar7 + 1) {
        uStack_5c = iVar7 + 1U ^ 0x80000000;
        uStack_54 = param_3 ^ 0x80000000;
        dVar12 = (double)computeLength((int)this,
                                       (float)((double)(CONCAT44(local_60,iVar8) ^ 0x80000000) -
                                              dVar14) +
                                       (float)((double)(CONCAT44(local_58,iVar7) ^ 0x80000000) -
                                              dVar14) /
                                       (float)((double)(CONCAT44(local_60,param_3) ^ 0x80000000) -
                                              dVar14),
                                       (float)((double)(CONCAT44(local_58,iVar8) ^ 0x80000000) -
                                              dVar14) +
                                       (float)((double)(CONCAT44(local_60,iVar7 + 1U) ^ 0x80000000)
                                              - dVar14) /
                                       (float)((double)(CONCAT44(local_58,param_3) ^ 0x80000000) -
                                              dVar14),iVar8);
        dVar12 = dVar13 + dVar12;
        dVar13 = (double)(float)dVar12;
        iVar11 = iVar11 + 1;
        *(float *)(*(int *)(this + 0x14) + iVar10) = (float)dVar12;
        iVar10 = iVar10 + 4;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


