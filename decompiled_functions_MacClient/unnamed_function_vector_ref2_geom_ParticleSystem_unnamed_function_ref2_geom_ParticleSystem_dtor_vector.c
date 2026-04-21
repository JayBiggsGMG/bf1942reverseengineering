/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>::~vector
 * Entry: 0086f3e8
 * Naming: semantic
 */


/* std::vector<dice::ref2::geom::ParticleSystem*, std::allocator<dice::ref2::geom::ParticleSystem*>
   >::~vector() */

void __thiscall
std::vector<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>::
~vector(vector<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
        *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


