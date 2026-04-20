/*
 * Program: Battlefield 1942
 * Function: std::vector<OpaqueIBNibRef*,std::allocator<OpaqueIBNibRef*>>::~vector
 * Entry: 007f1540
 * Naming: semantic
 */


/* std::vector<OpaqueIBNibRef*, std::allocator<OpaqueIBNibRef*> >::~vector() */

void __thiscall
std::vector<OpaqueIBNibRef*,std::allocator<OpaqueIBNibRef*>>::~vector
          (vector<OpaqueIBNibRef*,std::allocator<OpaqueIBNibRef*>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


