/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>::suffix_insert_realloc
 * Entry: 008efa30
 * Naming: semantic
 */


/* std::__vec_deleter<Metrowerks::range_map_entry<wchar_t, std::ctype_base::mask>,
   std::allocator<Metrowerks::range_map_entry<wchar_t, std::ctype_base::mask> >
   >::suffix_insert_realloc(Metrowerks::range_map_entry<wchar_t, std::ctype_base::mask>*,
   Metrowerks::range_map_entry<wchar_t, std::ctype_base::mask>*, unsigned long, unsigned long) */

longlong __thiscall
std::
__vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
::suffix_insert_realloc
          (__vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
           *this,range_map_entry *param_1,range_map_entry *param_2,ulong param_3,ulong param_4)

{
  void *pvVar1;
  uint uVar2;
  size_t sVar3;
  longlong lVar4;
  
  pvVar1 = *(void **)this;
  uVar2 = (int)param_2 - (int)pvVar1;
  lVar4 = (longlong)((int)uVar2 / 0xc + ((int)uVar2 >> 0x1f)) + (ulonglong)(uVar2 >> 0x1f);
  if (pvVar1 != (void *)0x0) {
    sVar3 = (int)lVar4 * 0xc;
    _memmove(param_1,pvVar1,sVar3);
    _memmove(param_1 + param_3 * 0xc + sVar3,param_2,
             (((*(int *)this + *(int *)(this + 4) * 0xc) - (int)param_2) / 0xc) * 0xc);
    operator_delete(*(void **)this);
  }
  *(range_map_entry **)this = param_1;
  *(ulong *)(this + 8) = param_4;
  *(ulong *)(this + 4) = *(int *)(this + 4) + param_3;
  return (longlong)(int)param_1 + lVar4 * 0xc;
}


