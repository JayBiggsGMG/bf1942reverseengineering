/*
 * Program: Battlefield 1942
 * Function: std::vector<std::locale::facet*,std::allocator<std::locale::facet*>>::~vector
 * Entry: 008eeb04
 * Naming: semantic
 */


/* std::vector<std::locale::facet*, std::allocator<std::locale::facet*> >::~vector() */

void __thiscall
std::vector<std::locale::facet*,std::allocator<std::locale::facet*>>::~vector
          (vector<std::locale::facet*,std::allocator<std::locale::facet*>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


