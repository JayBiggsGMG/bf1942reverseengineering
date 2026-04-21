/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>::erase_one<std::string>
 * Entry: 0087acbc
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<std::pair<std::string const, unsigned long>,
   std::__base_value_compare<std::string, unsigned long, std::less<std::string > >,
   std::allocator<std::__base_value_compare> >::erase_one<std::string >(std::string const&) */

ulong std::
      __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      ::erase_one<std::string>(string *param_1)

{
  bool bVar1;
  uint local_20 [8];
  
  find<std::string>((string *)local_20);
  bVar1 = (ulonglong)local_20[0] != ((longlong)(int)param_1 + 4U & 0xffffffff);
  if (bVar1) {
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
              ((longlong)(int)param_1);
  }
  return (ulong)bVar1;
}


