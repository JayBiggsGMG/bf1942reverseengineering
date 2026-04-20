/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::alloc
 * Entry: 00825298
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::alloc() const */

void std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::alloc(void)

{
  Metrowerks::details::compressed_pair_imp<unsigned_long,std::allocator<unsigned_long>,2>::second();
  return;
}


