/*
 * Program: Battlefield 1942
 * Function: std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>::~pair
 * Entry: 0086d820
 * Naming: semantic
 */


/* std::pair<unsigned int const, std::map<unsigned int, dice::ref2::geom::StandardMeshBlock,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::geom::StandardMeshBlock> > > >::~pair() */

void __thiscall
std::
pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>
::~pair(pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>
        *this)

{
  __tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
                     *)(this + 4));
  return;
}


