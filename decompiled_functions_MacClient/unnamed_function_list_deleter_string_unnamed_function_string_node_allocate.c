/*
 * Program: Battlefield 1942
 * Function: std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>::allocate
 * Entry: 00825208
 * Naming: semantic
 */


/* std::allocator<std::__list_deleter<std::string, std::allocator<std::string >
   >::node>::allocate(unsigned long, void const*) */

void * std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>::allocate
                 (ulong param_1,void *param_2)

{
  void *pvVar1;
  
  pvVar1 = operator_new((int)param_2 * 0x14);
  if (pvVar1 == (void *)0x0) {
    __msl_error("Memory allocation failure");
  }
  return pvVar1;
}


