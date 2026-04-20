// Original: deallocate
// Cleaned: deallocate
// Address: 0x084886E0


/* std::__simple_alloc<dice::bf::ai::MapPos, std::__default_alloc_template<true, 0>
   >::deallocate(dice::bf::ai::MapPos*, unsigned int) */

void std::__simple_alloc<dice::bf::ai::MapPos,std::__default_alloc_template<true,0>>::deallocate
               (MapPos *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0xc);
  return;
}

