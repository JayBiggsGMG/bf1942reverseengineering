/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::erase_one<int>
 * Entry: 007ed6e4
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<std::pair<int const, unsigned long>,
   std::__base_value_compare<int, unsigned long, std::less<int> >, std::allocator<std::pair<int
   const, unsigned long> > >::erase_one<int>(int const&) */

ulong std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::erase_one<int>(int *param_1)

{
  bool bVar1;
  uint local_20 [8];
  
  find<int>((int *)local_20);
  bVar1 = (ulonglong)local_20[0] !=
          ((ulonglong)
           ((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
             *)(longlong)(int)param_1 + 4) & 0xffffffff);
  if (bVar1) {
    erase((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(longlong)(int)param_1);
  }
  return (ulong)bVar1;
}


