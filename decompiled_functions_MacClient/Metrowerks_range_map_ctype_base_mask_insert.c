/*
 * Program: Battlefield 1942
 * Function: Metrowerks::range_map<wchar_t,std::ctype_base::mask>::insert
 * Entry: 008eef48
 * Naming: semantic
 */


/* Metrowerks::range_map<wchar_t, std::ctype_base::mask>::insert(wchar_t const&, wchar_t const&,
   std::ctype_base::mask const&, std::ctype_base::mask const) */

void __thiscall
Metrowerks::range_map<wchar_t,std::ctype_base::mask>::insert
          (range_map<wchar_t,std::ctype_base::mask> *this,int *param_1,int *param_2,ushort *param_3,
          ushort *param_5)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  uint local_40;
  uint local_3c;
  uint local_38;
  int *local_34;
  int local_30;
  int local_2c;
  short local_28;
  short local_26;
  int local_24;
  int local_20;
  int local_1c;
  
  local_30 = *param_1;
  local_2c = *param_2;
  if (local_30 == local_2c) {
    local_28 = 0;
  }
  else {
    local_28 = (short)((int)((uint)*param_5 - (uint)*param_3) / (local_2c - local_30));
  }
  local_26 = *param_3 - local_28 * (short)*param_1;
  __ZSt11lower_boundISt15__wrap_iteratorISt6vectorIN10Metrowerks15range_map_entryIwNSt10ctype_base4maskEEESaIS6_EEPS6_ES6_ET_SL_SL_RKT0_
            (&local_34,(ulonglong)*(uint *)this,
             (ulonglong)*(uint *)this + (ulonglong)*(uint *)(this + 4) * 0xc,&local_30);
  bVar1 = true;
  if (local_34 != (int *)(*(int *)this + *(int *)(this + 4) * 0xc)) {
    if (*local_34 <= local_2c) {
      bVar1 = false;
    }
  }
  if (bVar1) {
    local_40 = (uint)local_40._1_3_;
    std::
    __vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
    ::insert(this,local_34,&local_30,local_40);
  }
  else {
    uVar2 = (int)local_34 - *(int *)this;
    local_24 = *local_34;
    local_20 = local_34[1];
    local_1c = local_34[2];
    lVar3 = (longlong)((int)uVar2 / 0xc + ((int)uVar2 >> 0x1f)) + (ulonglong)(uVar2 >> 0x1f);
    if (local_24 < local_30) {
      local_34[1] = local_30 + -1;
      local_3c = local_3c & 0xffffff;
      lVar3 = lVar3 + 1;
      local_34 = local_34 + 3;
      std::
      __vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
      ::insert(this,local_34,&local_30,local_3c);
    }
    else {
      *local_34 = local_30;
      local_34[1] = local_2c;
      *(short *)(local_34 + 2) = local_28;
      *(short *)((int)local_34 + 10) = local_26;
    }
    if (local_2c < local_20) {
      lVar3 = (ulonglong)*(uint *)this + (lVar3 + 1) * 0xc;
      local_24 = local_2c + 1;
      local_34 = (int *)lVar3;
      local_38 = (uint)local_38._1_3_;
      std::
      __vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
      ::insert(this,lVar3,&local_24,local_38);
    }
  }
  return;
}


