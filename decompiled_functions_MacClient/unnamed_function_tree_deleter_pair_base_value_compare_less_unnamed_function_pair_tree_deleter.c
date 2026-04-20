/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::__tree_deleter
 * Entry: 00835fe4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, unsigned long>,
   std::__base_value_compare<unsigned int, unsigned long, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned long> >
   >::__tree_deleter(std::__base_value_compare<unsigned int, unsigned long, std::less<unsigned int>
   > const&, std::allocator<std::pair<unsigned int const, unsigned long> > const&) */

void std::
     __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
     ::__tree_deleter(__base_value_compare *param_1,allocator *param_2)

{
  __base_value_compare _Var1;
  
  _Var1 = *(__base_value_compare *)param_2;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = _Var1;
  *(__base_value_compare **)(param_1 + 8) = param_1 + 4;
  return;
}


