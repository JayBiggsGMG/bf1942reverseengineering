/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>::erase_one<unsigned_short>
 * Entry: 0084a318
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<std::pair<unsigned short const, unsigned long>,
   std::__base_value_compare<unsigned short, unsigned long, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned long> > >::erase_one<unsigned
   short>(unsigned short const&) */

ulong std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::erase_one<unsigned_short>(ushort *param_1)

{
  bool bVar1;
  uint local_20 [8];
  
  find<unsigned_short>((ushort *)local_20);
  bVar1 = (ulonglong)local_20[0] !=
          ((ulonglong)
           ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
             *)(longlong)(int)param_1 + 4) & 0xffffffff);
  if (bVar1) {
    erase((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           *)(longlong)(int)param_1);
  }
  return (ulong)bVar1;
}


