/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>::~vector
 * Entry: 007fb06c
 * Naming: semantic
 */


/* std::vector<dice::ref2::world::IResponsePhysics*,
   std::allocator<dice::ref2::world::IResponsePhysics*> >::~vector() */

void __thiscall
std::
vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>::
~vector(vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>
        *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


