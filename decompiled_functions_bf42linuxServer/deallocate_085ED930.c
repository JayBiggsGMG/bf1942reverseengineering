// Original: deallocate
// Cleaned: deallocate
// Address: 0x085ED930


/* std::__simple_alloc<dice::bf::ai::IAIInformationGrid*, std::__default_alloc_template<true, 0>
   >::deallocate(dice::bf::ai::IAIInformationGrid**, unsigned int) */

void std::__simple_alloc<dice::bf::ai::IAIInformationGrid*,std::__default_alloc_template<true,0>>::
     deallocate(IAIInformationGrid **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

