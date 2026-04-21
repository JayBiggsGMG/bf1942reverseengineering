// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x082701B0


/* std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,
   std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo> > >,
   dice::ref2::world::AnimatedBundleTemplate::BoneInfo const&) */

void __thiscall
std::
vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>
::_M_insert_aux(vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint in_stack_ffffff94;
  uint local_50;
  int local_4c;
  undefined4 *local_40 [12];
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar11 = (int)puVar1 - *(int *)this >> 5;
    local_4c = 1;
    if (iVar11 != 0) {
      local_4c = iVar11 * 2;
    }
    local_50 = 0;
    if (local_4c != 0) {
      in_stack_ffffff94 = local_4c << 5;
      local_50 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
    }
    uVar12 = local_50;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>>>
              (local_40,*(undefined4 *)this,param_2,local_50,in_stack_ffffff94 & 0xffff0000);
    if (local_40[0] != (undefined4 *)0x0) {
      *local_40[0] = *param_3;
      local_40[0][1] = param_3[1];
      local_40[0][2] = param_3[2];
      local_40[0][3] = param_3[3];
      local_40[0][4] = param_3[4];
      local_40[0][5] = param_3[5];
      local_40[0][6] = param_3[6];
      local_40[0][7] = param_3[7];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo*,std::vector<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),local_40[0] + 8,uVar12 & 0xffff0000);
    for (iVar11 = *(int *)this; iVar11 != *(int *)(this + 4); iVar11 = iVar11 + 0x20) {
    }
    iVar11 = *(int *)(this + 8) - (int)*(void **)this >> 5;
    if (iVar11 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar11 << 5);
    }
    *(undefined4 **)(this + 4) = local_40[0];
    *(uint *)this = local_50;
    *(uint *)(this + 8) = local_50 + local_4c * 0x20;
  }
  else {
    iVar11 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-8];
      puVar1[1] = puVar1[-7];
      puVar1[2] = puVar1[-6];
      puVar1[3] = puVar1[-5];
      puVar1[4] = puVar1[-4];
      puVar1[5] = puVar1[-3];
      puVar1[6] = puVar1[-2];
      puVar1[7] = puVar1[-1];
      iVar11 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar11 + 0x20;
    uVar2 = *param_3;
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    uVar6 = param_3[4];
    uVar7 = param_3[5];
    uVar8 = param_3[6];
    uVar9 = param_3[7];
    puVar1 = (undefined4 *)(*(int *)(this + 4) + -0x40);
    iVar11 = (int)puVar1 - (int)param_2 >> 5;
    puVar10 = (undefined4 *)(*(int *)(this + 4) + -0x20);
    for (; 0 < iVar11; iVar11 = iVar11 + -1) {
      puVar10[-8] = puVar1[-8];
      puVar10[-7] = puVar1[-7];
      puVar10[-6] = puVar1[-6];
      puVar10[-5] = puVar1[-5];
      puVar10[-4] = puVar1[-4];
      puVar10[-3] = puVar1[-3];
      puVar10[-2] = puVar1[-2];
      puVar10[-1] = puVar1[-1];
      puVar1 = puVar1 + -8;
      puVar10 = puVar10 + -8;
    }
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    param_2[3] = uVar5;
    param_2[4] = uVar6;
    param_2[5] = uVar7;
    param_2[6] = uVar8;
    param_2[7] = uVar9;
  }
  return;
}

