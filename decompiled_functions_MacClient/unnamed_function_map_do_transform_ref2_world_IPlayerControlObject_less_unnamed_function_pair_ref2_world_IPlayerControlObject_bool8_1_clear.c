/*
 * Program: Battlefield 1942
 * Function: std::__map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>::clear
 * Entry: 0081af64
 * Naming: semantic
 */


/* std::__map_do_transform<int, dice::ref2::world::IPlayerControlObject*, std::less<int>,
   std::allocator<std::pair<int const, dice::ref2::world::IPlayerControlObject*> >,
   (__bool8)1>::clear() */

void __thiscall
std::
__map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
::clear(__map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
        *this)

{
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)this);
  return;
}


