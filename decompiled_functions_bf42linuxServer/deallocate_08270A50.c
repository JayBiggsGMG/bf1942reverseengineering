// Original: deallocate
// Cleaned: deallocate
// Address: 0x08270A50


/* std::__simple_alloc<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,
   std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::world::internalAnimatedBundle::ChildToSkeleton*, unsigned int) */

void std::
     __simple_alloc<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::__default_alloc_template<true,0>>
     ::deallocate(ChildToSkeleton *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0xc);
  return;
}

