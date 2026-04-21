// Original: deallocate
// Cleaned: deallocate
// Address: 0x08349E50


/* std::__simple_alloc<dice::anim::Skeleton::IkHandle, std::__default_alloc_template<true, 0>
   >::deallocate(dice::anim::Skeleton::IkHandle*, unsigned int) */

void std::__simple_alloc<dice::anim::Skeleton::IkHandle,std::__default_alloc_template<true,0>>::
     deallocate(IkHandle *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x50);
  return;
}

