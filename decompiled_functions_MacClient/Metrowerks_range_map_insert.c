/*
 * Program: Battlefield 1942
 * Function: Metrowerks::range_map<wchar_t,wchar_t>::insert
 * Entry: 008ef218
 * Naming: semantic
 */


/* Metrowerks::range_map<wchar_t, wchar_t>::insert(wchar_t const&, wchar_t const&, wchar_t const&,
   wchar_t const&) */

void __thiscall
Metrowerks::range_map<wchar_t,wchar_t>::insert
          (range_map<wchar_t,wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint local_40;
  uint local_3c;
  uint local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined8 local_20;
  undefined8 local_18;
  
  local_30 = *(int *)param_1;
  local_2c = *(int *)param_2;
  if (local_30 == local_2c) {
    local_28 = 0;
  }
  else {
    local_28 = (*(int *)param_4 - *(int *)param_3) / (local_2c - local_30);
  }
  local_24 = *(int *)param_3 - local_28 * *(int *)param_1;
  std::
  lower_bound<std::__wrap_iterator<std::vector<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>,Metrowerks::range_map_entry<wchar_t,wchar_t>*>,Metrowerks::range_map_entry<wchar_t,wchar_t>>
            (&local_34,(ulonglong)*(uint *)this,
             (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) & 0xfffffff) * 0x10,
             &local_30);
  bVar1 = true;
  if (local_34 != (int *)(*(int *)this + *(int *)(this + 4) * 0x10)) {
    if (*local_34 <= local_2c) {
      bVar1 = false;
    }
  }
  if (bVar1) {
    local_40 = (uint)local_40._1_3_;
    std::
    __vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
    ::insert(this,local_34,&local_30,local_40);
  }
  else {
    uVar4 = *(undefined8 *)local_34;
    uVar2 = (int)local_34 - *(int *)this;
    local_18 = *(undefined8 *)(local_34 + 2);
    lVar3 = (longlong)((int)uVar2 >> 4) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 0xf) != 0);
    local_20._0_4_ = (int)((ulonglong)uVar4 >> 0x20);
    local_20 = uVar4;
    if (local_20._0_4_ < local_30) {
      local_34[1] = local_30 + -1;
      local_3c = local_3c & 0xffffff;
      lVar3 = lVar3 + 1;
      local_34 = local_34 + 4;
      std::
      __vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
      ::insert(this,local_34,&local_30,local_3c);
    }
    else {
      *local_34 = local_30;
      local_34[1] = local_2c;
      local_34[2] = local_28;
      local_34[3] = local_24;
    }
    if (local_2c < local_20._4_4_) {
      lVar3 = (ulonglong)*(uint *)this + (lVar3 + 1U & 0xfffffff) * 0x10;
      local_34 = (int *)lVar3;
      local_20 = CONCAT44(local_2c + 1,local_20._4_4_);
      local_38 = (uint)local_38._1_3_;
      std::
      __vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
      ::insert(this,lVar3,&local_20,local_38);
    }
  }
  return;
}


