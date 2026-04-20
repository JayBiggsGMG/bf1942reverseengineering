/*
 * Program: Battlefield 1942
 * Function: std::allocator<std::__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>::node>::allocate
 * Entry: 008c6310
 * Naming: semantic
 */


/* std::allocator<std::__tree_deleter<std::pair<std::string const, unsigned short>,
   std::__base_value_compare<std::string, unsigned short, std::less<std::string > >,
   std::allocator<std::__base_value_compare> >::node>::allocate(unsigned long, void const*) */

void * std::
       allocator<std::__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>::node>
       ::allocate(ulong param_1,void *param_2)

{
  void *pvVar1;
  
  pvVar1 = operator_new((int)param_2 * 0x1c);
  if (pvVar1 == (void *)0x0) {
    __msl_error("Memory allocation failure");
  }
  return pvVar1;
}


