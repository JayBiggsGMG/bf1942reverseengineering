// Original: deallocate
// Cleaned: deallocate
// Address: 0x08068BE0


/* std::__simple_alloc<std::string, std::__default_alloc_template<true, 0>
   >::deallocate(std::string*, unsigned int) */

void std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
               (string *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

