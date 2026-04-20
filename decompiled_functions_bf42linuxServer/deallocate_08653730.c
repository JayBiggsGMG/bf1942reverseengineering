// Original: deallocate
// Cleaned: deallocate
// Address: 0x08653730


/* std::__simple_alloc<dice::bf::ai::spawnChoice, std::__default_alloc_template<true, 0>
   >::deallocate(dice::bf::ai::spawnChoice*, unsigned int) */

void std::__simple_alloc<dice::bf::ai::spawnChoice,std::__default_alloc_template<true,0>>::
     deallocate(spawnChoice *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0xc);
  return;
}

