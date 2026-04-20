/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>::erase_one<int>
 * Entry: 008ea24c
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<std::pair<int const, dice::bf::ai::PlayerLODStats>,
   std::__map_do_transform<int, dice::bf::ai::PlayerLODStats, std::less<int>,
   std::allocator<std::pair<int const, dice::bf::ai::PlayerLODStats> >, (__bool8)0>::value_compare,
   std::allocator<std::pair<int const, dice::bf::ai::PlayerLODStats> > >::erase_one<int>(int const&)
    */

ulong __thiscall
std::
__tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
::erase_one<int>(__tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
                 *this,int *param_1)

{
  bool bVar1;
  longlong lVar2;
  uint local_20 [8];
  
  lVar2 = (longlong)(int)this;
  __ZNKSt14__tree_deleterISt4pairIKiN4dice2bf2ai14PlayerLODStatsEENSt18__map_do_transformIiS5_St4lessIiESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findIiEENSO_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,lVar2,param_1);
  bVar1 = (ulonglong)local_20[0] != (lVar2 + 4U & 0xffffffff);
  if (bVar1) {
    __ZNSt14__tree_deleterISt4pairIKiN4dice2bf2ai14PlayerLODStatsEENSt18__map_do_transformIiS5_St4lessIiESaIS6_ELu7__bool80EE13value_compareESaIS6_EE5eraseENSO_18__generic_iteratorILu7__bool81EEE
              (lVar2);
  }
  return (ulong)bVar1;
}


