/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>::__tree_deleter
 * Entry: 0089e47c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, unsigned short>,
   std::__base_value_compare<unsigned int, unsigned short, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned short> >
   >::__tree_deleter(std::__base_value_compare<unsigned int, unsigned short, std::less<unsigned int>
   > const&, std::allocator<std::pair<unsigned int const, unsigned short> > const&) */

void std::
     __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
     ::__tree_deleter(__base_value_compare *param_1,allocator *param_2)

{
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = *(__base_value_compare *)param_2;
  *(__base_value_compare **)(param_1 + 8) = param_1 + 4;
  return;
}


