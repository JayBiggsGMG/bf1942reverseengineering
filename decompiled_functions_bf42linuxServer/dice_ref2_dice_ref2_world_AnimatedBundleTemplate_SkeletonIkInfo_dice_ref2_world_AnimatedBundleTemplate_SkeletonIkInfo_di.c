// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>>>
// Cleaned: AnimatedBundleTemplate::SkeletonIkInfo
// Address: 0x08270420


/* __gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x16) {
    iVar1 = 0;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar2 = param_2;
      puVar3 = (undefined4 *)*param_1;
      for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 0x58;
  }
  return param_1;
}

