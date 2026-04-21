/*
 * Program: Battlefield 1942
 * Function: std::__map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>::find
 * Entry: 00826280
 * Naming: semantic
 */


/* std::__map_do_transform<int, dice::ref2::world::IPlayerControlObject*, std::less<int>,
   std::allocator<std::pair<int const, dice::ref2::world::IPlayerControlObject*> >,
   (__bool8)1>::find(int const&) */

void std::
     __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
     ::find(int *param_1)

{
  int local_20 [8];
  
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>(local_20);
  *param_1 = local_20[0];
  return;
}


