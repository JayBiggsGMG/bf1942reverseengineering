/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
 * Entry: 00837af4
 * Naming: semantic
 */


/* Metrowerks::__bitvec_deleter<std::allocator<__bool8> >::~__bitvec_deleter() */

void __thiscall
Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
          (__bitvec_deleter<std::allocator<__bool8>> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


