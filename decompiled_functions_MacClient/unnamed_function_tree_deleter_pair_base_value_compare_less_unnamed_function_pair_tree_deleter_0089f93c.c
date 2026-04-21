/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::__tree_deleter
 * Entry: 0089f93c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, unsigned long>, std::__base_value_compare<int, unsigned
   long, std::less<int> >, std::allocator<std::pair<int const, unsigned long> >
   >::__tree_deleter(std::__base_value_compare<int, unsigned long, std::less<int> > const&,
   std::allocator<std::pair<int const, unsigned long> > const&) */

void std::
     __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
     ::__tree_deleter(__base_value_compare *param_1,allocator *param_2)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = *(__base_value_compare *)param_2;
  *(__base_value_compare **)(param_1 + 8) = param_1 + 4;
  return;
}


