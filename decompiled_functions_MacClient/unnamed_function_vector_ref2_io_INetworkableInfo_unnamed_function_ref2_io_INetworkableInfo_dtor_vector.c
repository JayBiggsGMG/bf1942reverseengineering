/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::io::INetworkableInfo*,std::allocator<dice::ref2::io::INetworkableInfo*>>::~vector
 * Entry: 0080cfa8
 * Naming: semantic
 */


/* std::vector<dice::ref2::io::INetworkableInfo*, std::allocator<dice::ref2::io::INetworkableInfo*>
   >::~vector() */

void __thiscall
std::vector<dice::ref2::io::INetworkableInfo*,std::allocator<dice::ref2::io::INetworkableInfo*>>::
~vector(vector<dice::ref2::io::INetworkableInfo*,std::allocator<dice::ref2::io::INetworkableInfo*>>
        *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


