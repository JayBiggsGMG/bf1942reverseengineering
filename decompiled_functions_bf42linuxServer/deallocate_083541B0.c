// Original: deallocate
// Cleaned: deallocate
// Address: 0x083541B0


/* std::__simple_alloc<dice::ref2::console::Manager::ObjectsInfo*,
   std::__default_alloc_template<true, 0> >::deallocate(dice::ref2::console::Manager::ObjectsInfo**,
   unsigned int) */

void std::
     __simple_alloc<dice::ref2::console::Manager::ObjectsInfo*,std::__default_alloc_template<true,0>>
     ::deallocate(ObjectsInfo **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

