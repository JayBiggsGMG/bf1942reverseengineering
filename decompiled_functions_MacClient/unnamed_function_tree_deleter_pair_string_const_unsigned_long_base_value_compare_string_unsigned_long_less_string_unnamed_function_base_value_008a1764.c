/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>::__tree_deleter
 * Entry: 008a1764
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, unsigned long>,
   std::__base_value_compare<std::string, unsigned long, std::less<std::string > >,
   std::allocator<std::__base_value_compare>
   >::__tree_deleter(std::allocator<std::__base_value_compare> const&,
   std::allocator<std::__base_value_compare> const&) */

void std::
     __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
     ::__tree_deleter(allocator *param_1,allocator *param_2)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = *param_2;
  *(allocator **)(param_1 + 8) = param_1 + 4;
  return;
}


