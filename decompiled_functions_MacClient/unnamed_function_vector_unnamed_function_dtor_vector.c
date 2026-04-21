/*
 * Program: Battlefield 1942
 * Function: std::vector<EventHANDLE*,std::allocator<EventHANDLE*>>::~vector
 * Entry: 007ed684
 * Naming: semantic
 */


/* std::vector<EventHANDLE*, std::allocator<EventHANDLE*> >::~vector() */

void __thiscall
std::vector<EventHANDLE*,std::allocator<EventHANDLE*>>::~vector
          (vector<EventHANDLE*,std::allocator<EventHANDLE*>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


