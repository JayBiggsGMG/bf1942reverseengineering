/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::computeLength
 * Entry: 00302d80
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::computeLength(int, float, float, int) const */

void dice::ref2::geom::BSpline::computeLength(int param_1,float param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  uint in_r7;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  float *local_b4;
  uint local_b0;
  float *local_a8;
  uint local_a4;
  float *local_9c;
  uint local_98;
  float local_90;
  float local_8c;
  float local_88;
  float *local_84;
  uint local_80;
  undefined4 local_7c;
  float *local_78;
  uint local_74;
  undefined4 local_70;
  float *local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  
  dVar9 = (double)param_3;
  dVar6 = (double)FUN_007a44c8((double)param_2,param_1);
  local_84 = (float *)0x0;
  local_80 = 0;
  local_7c = 0;
  local_78 = (float *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_6c = (float *)0x0;
  local_68 = 0;
  local_64 = 0;
  Polynom::differentiate();
  if (&local_84 != &local_b4) {
    local_c0 = local_c0 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (&local_84,ZEXT48(local_b4),ZEXT48(local_b4) + ((ulonglong)local_b0 & 0x3fffffff) * 4,
               local_c0);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_b4);
  Polynom::differentiate();
  if (&local_78 != &local_a8) {
    local_bc = local_bc & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (&local_78,ZEXT48(local_a8),ZEXT48(local_a8) + ((ulonglong)local_a4 & 0x3fffffff) * 4,
               local_bc);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_a8);
  Polynom::differentiate();
  if (&local_6c != &local_9c) {
    local_b8 = local_b8 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (&local_6c,ZEXT48(local_9c),ZEXT48(local_9c) + ((ulonglong)local_98 & 0x3fffffff) * 4,
               local_b8);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_9c);
  uStack_5c = in_r7 ^ 0x80000000;
  local_60 = 0x43300000;
  dVar8 = 4503601774854144.0;
  uStack_54 = param_4 ^ 0x80000000;
  fVar1 = 0.0;
  local_58 = 0x43300000;
  dVar11 = (double)((float)(dVar9 - dVar6) /
                   (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0));
  dVar9 = 2.0;
  dVar6 = (double)(float)(dVar6 - (double)(float)((double)CONCAT44(0x43300000,uStack_54) -
                                                 4503601774854144.0));
  for (uVar5 = 0; dVar10 = (double)fVar1, (int)uVar5 <= (int)in_r7; uVar5 = uVar5 + 1) {
    uStack_54 = uVar5 ^ 0x80000000;
    local_88 = 0.0;
    local_58 = 0x43300000;
    fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uStack_54) - dVar8) * dVar11 + dVar6
                   );
    if (local_68 < 2) {
      if (local_68 == 1) {
        local_88 = *local_6c;
      }
    }
    else {
      uVar4 = local_68 - 2;
      local_88 = local_6c[local_68 - 1];
      pfVar3 = local_6c + uVar4;
      for (; uVar4 < local_68; uVar4 = uVar4 - 1) {
        local_88 = local_88 * fVar1 + *pfVar3;
        pfVar3 = pfVar3 + -1;
      }
    }
    local_8c = 0.0;
    if (local_74 < 2) {
      if (local_74 == 1) {
        local_8c = *local_78;
      }
    }
    else {
      uVar4 = local_74 - 2;
      local_8c = local_78[local_74 - 1];
      pfVar3 = local_78 + uVar4;
      for (; uVar4 < local_74; uVar4 = uVar4 - 1) {
        local_8c = local_8c * fVar1 + *pfVar3;
        pfVar3 = pfVar3 + -1;
      }
    }
    local_90 = 0.0;
    if (local_80 < 2) {
      if (local_80 == 1) {
        local_90 = *local_84;
      }
    }
    else {
      uVar4 = local_80 - 2;
      local_90 = local_84[local_80 - 1];
      pfVar3 = local_84 + uVar4;
      for (; uVar4 < local_80; uVar4 = uVar4 - 1) {
        fVar2 = *pfVar3;
        pfVar3 = pfVar3 + -1;
        local_90 = local_90 * fVar1 + fVar2;
      }
    }
    dVar7 = (double)_sqrt((double)(local_88 * local_88 + local_90 * local_90 + local_8c * local_8c))
    ;
    dVar7 = (double)(float)dVar7;
    if ((uVar5 != 0) && (uVar5 != in_r7)) {
      dVar7 = dVar9 * dVar7;
    }
    fVar1 = (float)(dVar10 + dVar7);
  }
  dVar6 = (double)(float)(dVar10 * (double)(float)(dVar11 * 0.5));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_6c);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_78);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_84);
  FUN_007a4514(dVar6);
  return;
}


