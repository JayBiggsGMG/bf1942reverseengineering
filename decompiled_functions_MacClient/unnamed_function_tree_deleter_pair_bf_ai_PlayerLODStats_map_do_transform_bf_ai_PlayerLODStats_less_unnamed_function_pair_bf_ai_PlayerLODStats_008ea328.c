/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>::~__tree_deleter
 * Entry: 008ea328
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, dice::bf::ai::PlayerLODStats>,
   std::__map_do_transform<int, dice::bf::ai::PlayerLODStats, std::less<int>,
   std::allocator<std::pair<int const, dice::bf::ai::PlayerLODStats> >, (__bool8)0>::value_compare,
   std::allocator<std::pair<int const, dice::bf::ai::PlayerLODStats> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
::~__tree_deleter(__tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKiN4dice2bf2ai14PlayerLODStatsEENSt18__map_do_transformIiS5_St4lessIiESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSO_4nodeE
              ();
  }
  return;
}


