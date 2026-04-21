/*
 * Program: Battlefield 1942
 * Function: std::__map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>::insert
 * Entry: 008262f0
 * Naming: semantic
 */


/* std::__map_do_transform<int, dice::ref2::world::IPlayerControlObject*, std::less<int>,
   std::allocator<std::pair<int const, dice::ref2::world::IPlayerControlObject*> >,
   (__bool8)1>::insert(std::pair<int const, dice::ref2::world::IPlayerControlObject*> const&) */

void std::
     __map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
     ::insert(pair *param_1)

{
  undefined4 local_20;
  pair local_1c;
  
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::insert_one((pair *)&local_20);
  *(undefined4 *)param_1 = local_20;
  param_1[4] = local_1c;
  return;
}


