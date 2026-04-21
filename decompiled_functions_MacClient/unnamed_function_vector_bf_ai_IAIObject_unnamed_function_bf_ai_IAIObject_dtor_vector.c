/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::~vector
 * Entry: 008de3fc
 * Naming: semantic
 */


/* std::vector<dice::bf::ai::IAIObject*, std::allocator<dice::bf::ai::IAIObject*> >::~vector() */

void __thiscall
std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::~vector
          (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


