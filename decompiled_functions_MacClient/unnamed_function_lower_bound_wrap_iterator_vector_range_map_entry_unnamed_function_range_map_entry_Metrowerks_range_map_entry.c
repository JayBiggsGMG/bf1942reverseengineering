/*
 * Program: Battlefield 1942
 * Function: std::lower_bound<std::__wrap_iterator<std::vector<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>,Metrowerks::range_map_entry<wchar_t,wchar_t>*>,Metrowerks::range_map_entry<wchar_t,wchar_t>>
 * Entry: 008ef584
 * Naming: semantic
 */


/* std::__wrap_iterator<std::vector<Metrowerks::range_map_entry<wchar_t, wchar_t>,
   std::allocator<Metrowerks::range_map_entry<wchar_t, wchar_t> > >,
   Metrowerks::range_map_entry<wchar_t, wchar_t>*>
   std::lower_bound<std::__wrap_iterator<std::vector<Metrowerks::range_map_entry<wchar_t, wchar_t>,
   std::allocator<Metrowerks::range_map_entry<wchar_t, wchar_t> > >,
   Metrowerks::range_map_entry<wchar_t, wchar_t>*>, Metrowerks::range_map_entry<wchar_t, wchar_t>
   >(std::__wrap_iterator<std::vector<Metrowerks::range_map_entry<wchar_t, wchar_t>,
   std::allocator<Metrowerks::range_map_entry<wchar_t, wchar_t> > >,
   Metrowerks::range_map_entry<wchar_t, wchar_t>*>,
   std::__wrap_iterator<std::vector<Metrowerks::range_map_entry<wchar_t, wchar_t>,
   std::allocator<Metrowerks::range_map_entry<wchar_t, wchar_t> > >,
   Metrowerks::range_map_entry<wchar_t, wchar_t>*>, Metrowerks::range_map_entry<wchar_t, wchar_t>
   const&) */

void std::
     lower_bound<std::__wrap_iterator<std::vector<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>,Metrowerks::range_map_entry<wchar_t,wchar_t>*>,Metrowerks::range_map_entry<wchar_t,wchar_t>>
               (int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = param_3 - param_2;
  iVar1 = ((int)uVar2 >> 4) + (uint)((int)uVar2 < 0 && (uVar2 & 0xf) != 0);
  while (iVar4 = iVar1, 0 < iVar4) {
    iVar1 = iVar4 / 2;
    iVar3 = param_2 + iVar1 * 0x10;
    if (*(int *)(iVar3 + 4) < *param_4) {
      param_2 = iVar3 + 0x10;
      iVar1 = iVar4 - (iVar1 + 1);
    }
  }
  *param_1 = param_2;
  return;
}


