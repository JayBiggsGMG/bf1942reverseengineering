/*
 * Program: Battlefield 1942
 * Function: std::vector<NvStripInfo*,std::allocator<NvStripInfo*>>::~vector
 * Entry: 0087d430
 * Naming: semantic
 */


/* std::vector<NvStripInfo*, std::allocator<NvStripInfo*> >::~vector() */

void __thiscall
std::vector<NvStripInfo*,std::allocator<NvStripInfo*>>::~vector
          (vector<NvStripInfo*,std::allocator<NvStripInfo*>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


