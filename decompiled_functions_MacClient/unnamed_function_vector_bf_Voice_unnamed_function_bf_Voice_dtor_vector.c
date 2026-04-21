/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::Voice*,std::allocator<dice::bf::Voice*>>::~vector
 * Entry: 00889114
 * Naming: semantic
 */


/* std::vector<dice::bf::Voice*, std::allocator<dice::bf::Voice*> >::~vector() */

void __thiscall
std::vector<dice::bf::Voice*,std::allocator<dice::bf::Voice*>>::~vector
          (vector<dice::bf::Voice*,std::allocator<dice::bf::Voice*>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


