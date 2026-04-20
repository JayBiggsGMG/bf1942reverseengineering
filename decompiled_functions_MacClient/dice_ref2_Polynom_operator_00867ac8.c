/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Polynom::operator*
 * Entry: 00867ac8
 * Naming: semantic
 */


/* dice::ref2::Polynom::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Polynom const&) const */

void __thiscall dice::ref2::Polynom::operator*(Polynom *this,Polynom *param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  Polynom *in_r5;
  ulong uVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  vector<float,std::allocator<float>> avStack_3c [60];
  
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  if ((Polynom *)&local_48 != param_1) {
    local_50 = local_50 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              ((Polynom *)&local_48,(ulonglong)*(uint *)param_1,
               (ulonglong)*(uint *)param_1 + ((ulonglong)*(uint *)(param_1 + 4) & 0x3fffffff) * 4,
               local_50);
  }
  std::vector<float,std::allocator<float>>::vector(avStack_3c);
  iVar1 = degree(in_r5);
  iVar2 = degree((Polynom *)&local_48);
  std::vector<float,std::allocator<float>>::resize(avStack_3c,iVar2 + iVar1 + 1);
  dVar8 = 0.0;
  uVar6 = 0;
  while( true ) {
    iVar1 = degree(in_r5);
    iVar2 = degree((Polynom *)&local_48);
    if (iVar2 + iVar1 + 1U <= uVar6) break;
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[](avStack_3c,uVar6);
    *pfVar3 = (float)dVar8;
    uVar6 = uVar6 + 1;
  }
  for (uVar6 = 0;
      uVar5 = std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::size
                        ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_48),
      uVar6 < uVar5; uVar6 = uVar6 + 1) {
    for (uVar7 = 0;
        uVar5 = std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::size
                          ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)in_r5),
        uVar7 < uVar5; uVar7 = uVar7 + 1) {
      pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                  (avStack_3c,uVar6 + uVar7);
      dVar8 = (double)*pfVar3;
      pfVar4 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                  ((vector<float,std::allocator<float>> *)in_r5,uVar7);
      dVar9 = (double)*pfVar4;
      pfVar4 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                  ((vector<float,std::allocator<float>> *)&local_48,uVar6);
      *pfVar3 = (float)((double)*pfVar4 * dVar9 + dVar8);
    }
  }
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)&local_48,(vector *)avStack_3c);
  std::vector<float,std::allocator<float>>::~vector(avStack_3c);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (this != (Polynom *)&local_48) {
    local_4c = local_4c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (this,(ulonglong)local_48,(ulonglong)local_48 + ((ulonglong)local_44 & 0x3fffffff) * 4
               ,local_4c);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_48);
  return;
}


