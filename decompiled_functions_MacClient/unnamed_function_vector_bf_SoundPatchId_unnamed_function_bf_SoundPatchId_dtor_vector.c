/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::SoundPatchId*,std::allocator<dice::bf::SoundPatchId*>>::~vector
 * Entry: 008880b0
 * Naming: semantic
 */


/* std::vector<dice::bf::SoundPatchId*, std::allocator<dice::bf::SoundPatchId*> >::~vector() */

void __thiscall
std::vector<dice::bf::SoundPatchId*,std::allocator<dice::bf::SoundPatchId*>>::~vector
          (vector<dice::bf::SoundPatchId*,std::allocator<dice::bf::SoundPatchId*>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


