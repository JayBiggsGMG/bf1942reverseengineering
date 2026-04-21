// Original: deallocate
// Cleaned: deallocate
// Address: 0x083C9E90


/* std::__simple_alloc<unsigned char, std::__default_alloc_template<true, 0> >::deallocate(unsigned
   char*, unsigned int) */

void std::__simple_alloc<unsigned_char,std::__default_alloc_template<true,0>>::deallocate
               (uchar *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2);
  return;
}

