/*
 * Program: Battlefield 1942
 * Function: Metrowerks::alloc_ptr<unsigned_long,std::allocator<unsigned_long>&,unsigned_long>::~alloc_ptr
 * Entry: 007e91e8
 * Naming: semantic
 */


/* Metrowerks::alloc_ptr<unsigned long, std::allocator<unsigned long>&, unsigned long>::~alloc_ptr()
    */

void __thiscall
Metrowerks::alloc_ptr<unsigned_long,std::allocator<unsigned_long>&,unsigned_long>::~alloc_ptr
          (alloc_ptr<unsigned_long,std::allocator<unsigned_long>&,unsigned_long> *this)

{
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  return;
}


