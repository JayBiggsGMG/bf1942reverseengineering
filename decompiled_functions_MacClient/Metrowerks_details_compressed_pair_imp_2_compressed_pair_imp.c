/*
 * Program: Battlefield 1942
 * Function: Metrowerks::details::compressed_pair_imp<unsigned_long,std::allocator<unsigned_long>,2>::compressed_pair_imp
 * Entry: 008eaf7c
 * Naming: semantic
 */


/* Metrowerks::details::compressed_pair_imp<unsigned long, std::allocator<unsigned long>,
   2>::compressed_pair_imp(unsigned long, std::allocator<unsigned long>) */

void __thiscall
Metrowerks::details::compressed_pair_imp<unsigned_long,std::allocator<unsigned_long>,2>::
compressed_pair_imp(compressed_pair_imp<unsigned_long,std::allocator<unsigned_long>,2> *this,
                   undefined4 param_1,undefined4 param_3)

{
  undefined4 uStack00000020;
  
  uStack00000020 = param_3;
  std::allocator<unsigned_long>::allocator((allocator *)this);
  *(undefined4 *)this = param_1;
  return;
}


