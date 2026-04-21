/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>::suffix_insert_realloc
 * Entry: 008efb70
 * Naming: semantic
 */


/* std::__vec_deleter<Metrowerks::range_map_entry<wchar_t, wchar_t>,
   std::allocator<Metrowerks::range_map_entry<wchar_t, wchar_t> >
   >::suffix_insert_realloc(Metrowerks::range_map_entry<wchar_t, wchar_t>*,
   Metrowerks::range_map_entry<wchar_t, wchar_t>*, unsigned long, unsigned long) */

longlong __thiscall
std::
__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
::suffix_insert_realloc
          (__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
           *this,range_map_entry *param_1,range_map_entry *param_2,ulong param_3,ulong param_4)

{
  void *pvVar1;
  size_t sVar2;
  uint uVar3;
  ulonglong uVar4;
  
  pvVar1 = *(void **)this;
  uVar3 = (int)param_2 - (int)pvVar1;
  uVar4 = (longlong)((int)uVar3 >> 4) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 0xf) != 0);
  if (pvVar1 != (void *)0x0) {
    sVar2 = (size_t)((uVar4 & 0xffffffff) << 4);
    _memmove(param_1,pvVar1,sVar2);
    uVar3 = (*(int *)this + *(int *)(this + 4) * 0x10) - (int)param_2;
    _memmove(param_1 + param_3 * 0x10 + sVar2,param_2,
             (((int)uVar3 >> 4) + (uint)((int)uVar3 < 0 && (uVar3 & 0xf) != 0)) * 0x10);
    operator_delete(*(void **)this);
  }
  *(range_map_entry **)this = param_1;
  *(ulong *)(this + 8) = param_4;
  *(ulong *)(this + 4) = *(int *)(this + 4) + param_3;
  return (longlong)(int)param_1 + (uVar4 & 0xfffffff) * 0x10;
}


