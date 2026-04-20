/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::operator[]
 * Entry: 008d0964
 * Naming: semantic
 */


/* Metrowerks::__bitvec_deleter<std::allocator<__bool8> >::operator[](unsigned long) */

void Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::operator[](ulong param_1)

{
  int *in_r4;
  uint in_r5;
  
  *(uint *)param_1 = *in_r4 + (in_r5 >> 3 & 0x1ffffffc);
  *(int *)(param_1 + 4) = 1 << (in_r5 & 0x1f);
  return;
}


