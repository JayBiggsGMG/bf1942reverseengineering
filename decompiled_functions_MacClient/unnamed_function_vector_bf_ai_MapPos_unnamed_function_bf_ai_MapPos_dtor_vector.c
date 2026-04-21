/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~vector
 * Entry: 008d0888
 * Naming: semantic
 */


/* std::vector<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >::~vector() */

void __thiscall
std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~vector
          (vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this)

{
  __vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::~__vec_deleter
            ((__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)this);
  return;
}


