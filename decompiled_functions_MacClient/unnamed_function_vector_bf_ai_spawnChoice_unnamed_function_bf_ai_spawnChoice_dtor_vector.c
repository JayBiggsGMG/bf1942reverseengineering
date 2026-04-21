/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::~vector
 * Entry: 008d18f8
 * Naming: semantic
 */


/* std::vector<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice> >::~vector() */

void __thiscall
std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::~vector
          (vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>> *this)

{
  __vec_deleter<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::~__vec_deleter
            ((__vec_deleter<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>> *)
             this);
  return;
}


