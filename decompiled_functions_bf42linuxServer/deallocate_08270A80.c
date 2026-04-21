// Original: deallocate
// Cleaned: deallocate
// Address: 0x08270A80


/* std::__simple_alloc<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*, unsigned int) */

void std::
     __simple_alloc<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::__default_alloc_template<true,0>>
     ::deallocate(SkeletonIkInfo *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x58);
  return;
}

