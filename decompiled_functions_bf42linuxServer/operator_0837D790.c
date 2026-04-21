// Original: operator*=
// Cleaned: operator
// Address: 0x0837D790


/* dice::ref2::Polynom::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Polynom const&) */

Polynom * __thiscall dice::ref2::Polynom::operator*=(Polynom *this,Polynom *param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float *local_54;
  uint local_4c;
  uint local_48;
  undefined4 local_44 [6];
  float *local_2c;
  undefined4 local_28;
  int local_24;
  
  local_2c = (float *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_44[0] = 0;
  std::vector<float,std::allocator<float>>::_M_fill_insert
            ((vector<float,std::allocator<float>> *)&local_2c,0,
             (*(int *)(this + 4) - *(int *)this >> 2) + -1 +
             (*(int *)(param_1 + 4) - *(int *)param_1 >> 2),local_44);
  local_54 = local_2c;
  local_48 = 0;
  while( true ) {
    iVar3 = *(int *)(this + 4);
    iVar5 = *(int *)(param_1 + 4);
    iVar6 = *(int *)this;
    iVar1 = *(int *)param_1;
    if ((uint)((iVar3 - iVar6 >> 2) + -1 + (iVar5 - iVar1 >> 2)) <= local_48) break;
    local_48 = local_48 + 1;
    *local_54 = 0.0;
    local_54 = local_54 + 1;
  }
  for (local_4c = 0; local_4c < (uint)(iVar3 - iVar6 >> 2); local_4c = local_4c + 1) {
    pfVar2 = local_2c + local_4c;
    for (uVar4 = 0; uVar4 < (uint)(iVar5 - iVar1 >> 2); uVar4 = uVar4 + 1) {
      *pfVar2 = *(float *)(iVar1 + uVar4 * 4) * *(float *)(*(int *)this + local_4c * 4) + *pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar5 = *(int *)(param_1 + 4);
      iVar1 = *(int *)param_1;
    }
    iVar3 = *(int *)(this + 4);
    iVar6 = *(int *)this;
  }
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)this,(vector *)&local_2c);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,local_24 - (int)local_2c >> 2);
  return this;
}

