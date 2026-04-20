/*
 * Program: Battlefield 1942
 * Function: std::map<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>::~map
 * Entry: 00863e6c
 * Naming: semantic
 */


/* std::map<unsigned int, dice::ref2::geom::AnimatedMeshBlock, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, dice::ref2::geom::AnimatedMeshBlock> > >::~map() */

void __thiscall
std::
map<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
::~map(map<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
       *this)

{
  __tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
                     *)this);
  return;
}


