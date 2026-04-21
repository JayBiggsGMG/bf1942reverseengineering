/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::tangentUniform
 * Entry: 003003d0
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::tangentUniform(float) const */

void dice::ref2::geom::BSpline::tangentUniform(float param_1)

{
  float fVar1;
  float *pfVar2;
  float *in_r3;
  BSpline *in_r4;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint local_90;
  uint local_8c;
  uint local_88;
  float *local_84;
  uint local_80;
  float *local_78;
  uint local_74;
  float *local_6c;
  uint local_68;
  float *local_60;
  uint local_5c;
  undefined4 local_58;
  float *local_54;
  uint local_50;
  undefined4 local_4c;
  float *local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_38;
  uint uStack_34;
  
  dVar4 = (double)getValidUniformParameter(in_r4,param_1);
  uStack_34 = (**(code **)(*(int *)in_r4 + 0x20))(in_r4);
  uStack_34 = uStack_34 ^ 0x80000000;
  local_38 = 0x43300000;
  local_60 = (float *)0x0;
  local_5c = 0;
  dVar4 = (double)(float)(dVar4 - (double)(float)((double)CONCAT44(0x43300000,uStack_34) -
                                                 4503601774854144.0));
  local_58 = 0;
  local_54 = (float *)0x0;
  local_50 = 0;
  local_4c = 0;
  local_48 = (float *)0x0;
  local_44 = 0;
  local_40 = 0;
  Polynom::differentiate();
  if (&local_60 != &local_84) {
    local_90 = local_90 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (&local_60,ZEXT48(local_84),ZEXT48(local_84) + ((ulonglong)local_80 & 0x3fffffff) * 4,
               local_90);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_84);
  Polynom::differentiate();
  if (&local_54 != &local_78) {
    local_8c = local_8c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (&local_54,ZEXT48(local_78),ZEXT48(local_78) + ((ulonglong)local_74 & 0x3fffffff) * 4,
               local_8c);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_78);
  Polynom::differentiate();
  if (&local_48 != &local_6c) {
    local_88 = local_88 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (&local_48,ZEXT48(local_6c),ZEXT48(local_6c) + ((ulonglong)local_68 & 0x3fffffff) * 4,
               local_88);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_6c);
  dVar7 = 0.0;
  if (local_44 < 2) {
    if (local_44 == 1) {
      dVar7 = (double)*local_48;
    }
  }
  else {
    uVar3 = local_44 - 2;
    fVar1 = local_48[local_44 - 1];
    pfVar2 = local_48 + uVar3;
    for (; dVar7 = (double)fVar1, uVar3 < local_44; uVar3 = uVar3 - 1) {
      fVar1 = *pfVar2;
      pfVar2 = pfVar2 + -1;
      fVar1 = (float)(dVar7 * dVar4 + (double)fVar1);
    }
  }
  dVar6 = 0.0;
  if (local_50 < 2) {
    if (local_50 == 1) {
      dVar6 = (double)*local_54;
    }
  }
  else {
    uVar3 = local_50 - 2;
    fVar1 = local_54[local_50 - 1];
    pfVar2 = local_54 + uVar3;
    for (; dVar6 = (double)fVar1, uVar3 < local_50; uVar3 = uVar3 - 1) {
      fVar1 = *pfVar2;
      pfVar2 = pfVar2 + -1;
      fVar1 = (float)(dVar6 * dVar4 + (double)fVar1);
    }
  }
  dVar5 = 0.0;
  if (local_5c < 2) {
    if (local_5c == 1) {
      dVar5 = (double)*local_60;
    }
  }
  else {
    uVar3 = local_5c - 2;
    fVar1 = local_60[local_5c - 1];
    pfVar2 = local_60 + uVar3;
    for (; dVar5 = (double)fVar1, uVar3 < local_5c; uVar3 = uVar3 - 1) {
      fVar1 = *pfVar2;
      pfVar2 = pfVar2 + -1;
      fVar1 = (float)(dVar5 * dVar4 + (double)fVar1);
    }
  }
  *in_r3 = (float)dVar5;
  in_r3[1] = (float)dVar6;
  in_r3[2] = (float)dVar7;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_48);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_54);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_60);
  return;
}


