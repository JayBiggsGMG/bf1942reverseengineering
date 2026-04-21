// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0826FCB0


/* std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo> > >,
   dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo const&) */

void __thiscall
std::
vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>
::_M_insert_aux(vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint in_stack_ffffff44;
  uint local_a4;
  int local_a0;
  undefined4 *local_80;
  undefined4 local_7c [27];
  
  puVar5 = *(undefined4 **)(this + 4);
  if (puVar5 == *(undefined4 **)(this + 8)) {
    iVar2 = (int)puVar5 - *(int *)this >> 3;
    local_a0 = 1;
    if (iVar2 * 0x45d1745d != 0) {
      local_a0 = iVar2 * 0x745d1746;
    }
    local_a4 = 0;
    if (local_a0 != 0) {
      in_stack_ffffff44 = local_a0 * 0x58;
      local_a4 = __default_alloc_template<true,0>::allocate(in_stack_ffffff44);
    }
    uVar7 = local_a4;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>>>
              (&local_80,*(undefined4 *)this,param_2,local_a4,in_stack_ffffff44 & 0xffff0000);
    if (local_80 != (undefined4 *)0x0) {
      puVar5 = local_80;
      for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *param_3;
        param_3 = param_3 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>>>
              (&local_80,param_2,*(undefined4 *)(this + 4),local_80 + 0x16,uVar7 & 0xffff0000);
    for (iVar2 = *(int *)this; iVar2 != *(int *)(this + 4); iVar2 = iVar2 + 0x58) {
    }
    iVar2 = *(int *)(this + 8) - (int)*(void **)this >> 3;
    if (iVar2 * 0x45d1745d != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar2 * 8);
    }
    *(uint *)this = local_a4;
    *(undefined4 **)(this + 4) = local_80;
    *(uint *)(this + 8) = local_a4 + local_a0 * 0x58;
  }
  else {
    iVar2 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar1 = puVar5 + -0x16;
      for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 0x58;
    puVar5 = local_7c;
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *param_3;
      param_3 = param_3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar5 = (undefined4 *)(*(int *)(this + 4) + -0xb0);
    puVar1 = (undefined4 *)(*(int *)(this + 4) + -0x58);
    iVar2 = ((int)puVar5 - (int)param_2 >> 3) * -0x45d1745d;
    while (0 < iVar2) {
      puVar5 = puVar5 + -0x16;
      puVar1 = puVar1 + -0x16;
      iVar2 = iVar2 + -1;
      puVar4 = puVar5;
      puVar6 = puVar1;
      for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    puVar5 = local_7c;
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar5;
      puVar5 = puVar5 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}

