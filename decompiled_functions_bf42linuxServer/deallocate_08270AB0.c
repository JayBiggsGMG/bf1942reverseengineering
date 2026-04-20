// Original: deallocate
// Cleaned: deallocate
// Address: 0x08270AB0


/* std::__simple_alloc<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::world::AnimatedBundleTemplate::BoneInfo*, unsigned int) */

void std::
     __simple_alloc<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::__default_alloc_template<true,0>>
     ::deallocate(BoneInfo *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 5);
  return;
}

