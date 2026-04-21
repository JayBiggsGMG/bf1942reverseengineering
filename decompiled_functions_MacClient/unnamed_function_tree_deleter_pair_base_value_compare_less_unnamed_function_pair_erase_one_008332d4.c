/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::erase_one<unsigned_int>
 * Entry: 008332d4
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<std::pair<unsigned int const, unsigned long>,
   std::__base_value_compare<unsigned int, unsigned long, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned long> > >::erase_one<unsigned int>(unsigned
   int const&) */

ulong std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::erase_one<unsigned_int>(uint *param_1)

{
  bool bVar1;
  uint local_20 [8];
  
  find<unsigned_int>(local_20);
  bVar1 = (ulonglong)local_20[0] !=
          ((ulonglong)
           ((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
             *)(longlong)(int)param_1 + 4) & 0xffffffff);
  if (bVar1) {
    erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *)(longlong)(int)param_1);
  }
  return (ulong)bVar1;
}


