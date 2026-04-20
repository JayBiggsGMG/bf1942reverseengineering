/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::erase_one<unsigned_char>
 * Entry: 0088e9e4
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<std::pair<unsigned char const, unsigned long>,
   std::__base_value_compare<unsigned char, unsigned long, std::less<unsigned char> >,
   std::allocator<std::pair<unsigned char const, unsigned long> > >::erase_one<unsigned
   char>(unsigned char const&) */

ulong std::
      __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
      ::erase_one<unsigned_char>(uchar *param_1)

{
  bool bVar1;
  uint local_20 [8];
  
  find<unsigned_char>((uchar *)local_20);
  bVar1 = (ulonglong)local_20[0] !=
          ((ulonglong)
           ((__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
             *)(longlong)(int)param_1 + 4) & 0xffffffff);
  if (bVar1) {
    erase((__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
           *)(longlong)(int)param_1);
  }
  return (ulong)bVar1;
}


