// Original: deallocate
// Cleaned: deallocate
// Address: 0x0814D6C0


/* std::__simple_alloc<unsigned short, std::__default_alloc_template<true, 0> >::deallocate(unsigned
   short*, unsigned int) */

void std::__simple_alloc<unsigned_short,std::__default_alloc_template<true,0>>::deallocate
               (ushort *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 2);
  return;
}

