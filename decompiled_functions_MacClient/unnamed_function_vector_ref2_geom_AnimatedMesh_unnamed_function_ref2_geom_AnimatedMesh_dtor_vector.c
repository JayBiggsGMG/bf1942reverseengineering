/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::geom::AnimatedMesh*,std::allocator<dice::ref2::geom::AnimatedMesh*>>::~vector
 * Entry: 00861cdc
 * Naming: semantic
 */


/* std::vector<dice::ref2::geom::AnimatedMesh*, std::allocator<dice::ref2::geom::AnimatedMesh*>
   >::~vector() */

void __thiscall
std::vector<dice::ref2::geom::AnimatedMesh*,std::allocator<dice::ref2::geom::AnimatedMesh*>>::
~vector(vector<dice::ref2::geom::AnimatedMesh*,std::allocator<dice::ref2::geom::AnimatedMesh*>>
        *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


