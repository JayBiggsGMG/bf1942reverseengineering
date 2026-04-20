// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>>>
// Cleaned: AnimatedBundleTemplate::BoneInfo
// Address: 0x082704C0


/* __gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      puVar1[6] = param_2[6];
      puVar1[7] = param_2[7];
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x20;
  }
  return param_1;
}

