/*
 * Program: Battlefield 1942
 * Function: std::vector<ThreadHANDLE*,std::allocator<ThreadHANDLE*>>::~vector
 * Entry: 007ed6a4
 * Naming: semantic
 */


/* std::vector<ThreadHANDLE*, std::allocator<ThreadHANDLE*> >::~vector() */

void __thiscall
std::vector<ThreadHANDLE*,std::allocator<ThreadHANDLE*>>::~vector
          (vector<ThreadHANDLE*,std::allocator<ThreadHANDLE*>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


