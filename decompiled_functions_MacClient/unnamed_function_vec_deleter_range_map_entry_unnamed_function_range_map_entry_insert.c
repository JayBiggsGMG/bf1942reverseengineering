/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>::insert
 * Entry: 008ef8e8
 * Naming: semantic
 */


/* std::__vec_deleter<Metrowerks::range_map_entry<wchar_t, wchar_t>,
   std::allocator<Metrowerks::range_map_entry<wchar_t, wchar_t> >
   >::insert(Metrowerks::range_map_entry<wchar_t, wchar_t>*, Metrowerks::range_map_entry<wchar_t,
   wchar_t> const&, Metrowerks::int2type<3>) */

range_map_entry *
std::
__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
::insert(__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
         *param_1,range_map_entry *param_2,range_map_entry *param_3)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  range_map_entry *prVar4;
  range_map_entry *prVar5;
  
  if (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) {
    prVar5 = (range_map_entry *)(*(int *)param_1 + *(uint *)(param_1 + 4) * 0x10);
    bVar1 = false;
    if (param_2 <= param_3) {
      if (param_3 < prVar5) {
        bVar1 = true;
      }
    }
    if (bVar1) {
      param_3 = param_3 + 0x10;
    }
    uVar2 = (int)prVar5 - (int)param_2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    uVar2 = ((int)uVar2 >> 4) + (uint)((int)uVar2 < 0 && (uVar2 & 0xf) != 0) & 0xfffffff;
    _memmove(prVar5 + uVar2 * -0x10 + 0x10,param_2,uVar2 * 0x10);
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_3 + 0xc);
  }
  else {
    uVar3 = grow_by(param_1,1);
    prVar4 = operator_new(uVar3 << 4);
    uVar2 = (int)param_2 - *(int *)param_1;
    prVar5 = prVar4 + (((int)uVar2 >> 4) + (uint)((int)uVar2 < 0 && (uVar2 & 0xf) != 0)) * 0x10;
    *(undefined4 *)prVar5 = *(undefined4 *)param_3;
    *(undefined4 *)(prVar5 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(prVar5 + 8) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(prVar5 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    param_2 = (range_map_entry *)suffix_insert_realloc(param_1,prVar4,param_2,1,uVar3);
  }
  return param_2;
}


