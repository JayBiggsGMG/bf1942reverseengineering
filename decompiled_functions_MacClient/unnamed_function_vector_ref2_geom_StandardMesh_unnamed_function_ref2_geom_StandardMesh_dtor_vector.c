/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::geom::StandardMesh*,std::allocator<dice::ref2::geom::StandardMesh*>>::~vector
 * Entry: 0086a8ac
 * Naming: semantic
 */


/* std::vector<dice::ref2::geom::StandardMesh*, std::allocator<dice::ref2::geom::StandardMesh*>
   >::~vector() */

void __thiscall
std::vector<dice::ref2::geom::StandardMesh*,std::allocator<dice::ref2::geom::StandardMesh*>>::
~vector(vector<dice::ref2::geom::StandardMesh*,std::allocator<dice::ref2::geom::StandardMesh*>>
        *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


