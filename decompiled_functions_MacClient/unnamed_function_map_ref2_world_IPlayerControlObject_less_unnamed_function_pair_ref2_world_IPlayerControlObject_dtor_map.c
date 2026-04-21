/*
 * Program: Battlefield 1942
 * Function: std::map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>::~map
 * Entry: 0081a514
 * Naming: semantic
 */


/* std::map<int, dice::ref2::world::IPlayerControlObject*, std::less<int>,
   std::allocator<std::pair<int const, dice::ref2::world::IPlayerControlObject*> > >::~map() */

void __thiscall
std::
map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
::~map(map<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
       *this)

{
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)this);
  return;
}


