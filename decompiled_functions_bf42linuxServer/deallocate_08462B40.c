// Original: deallocate
// Cleaned: deallocate
// Address: 0x08462B40


/* std::__simple_alloc<std::wstring, std::__default_alloc_template<true, 0>
   >::deallocate(std::wstring*, unsigned int) */

void std::__simple_alloc<std::wstring,std::__default_alloc_template<true,0>>::deallocate
               (wstring *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

