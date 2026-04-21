/*
 * Program: Battlefield 1942
 * Function: std::vector<__bool8,std::allocator<__bool8>>::~vector
 * Entry: 008379f4
 * Naming: semantic
 */


/* std::vector<__bool8, std::allocator<__bool8> >::~vector() */

void __thiscall
std::vector<__bool8,std::allocator<__bool8>>::~vector(vector<__bool8,std::allocator<__bool8>> *this)

{
  Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
            ((__bitvec_deleter<std::allocator<__bool8>> *)this);
  return;
}


