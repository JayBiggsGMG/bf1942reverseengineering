/*
 * Program: Battlefield 1942
 * Function: std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>>::~pair
 * Entry: 00863e48
 * Naming: semantic
 */


/* std::pair<unsigned int const, std::map<unsigned int, dice::ref2::geom::AnimatedMeshBlock,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::geom::AnimatedMeshBlock> > > >::~pair() */

void __thiscall
std::
pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>>
::~pair(pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>>
        *this)

{
  __tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
                     *)(this + 4));
  return;
}


