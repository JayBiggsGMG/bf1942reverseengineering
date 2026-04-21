/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::~__vec_deleter_helper
 * Entry: 008d1798
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice>
   >::~__vec_deleter_helper() */

void __thiscall
std::__vec_deleter_helper<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::
~__vec_deleter_helper
          (__vec_deleter_helper<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>
           *this)

{
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::~__vec_deleter
            ((__vec_deleter<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>> *)
             this);
  return;
}


