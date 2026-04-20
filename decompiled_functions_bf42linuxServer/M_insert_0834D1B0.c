// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0834D1B0


/* std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >,
   dice::anim::Skin::BoneInfluense const&) */

void __thiscall
std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
_M_insert_aux(vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint in_stack_ffffffa4;
  uint local_4c;
  int local_48;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 uStack_2a;
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar2 = (int)puVar1 - *(int *)this >> 1;
    local_48 = 1;
    if (iVar2 * 0x38e38e39 != 0) {
      local_48 = iVar2 * 0x71c71c72;
    }
    local_4c = 0;
    if (local_48 != 0) {
      in_stack_ffffffa4 = local_48 * 0x12;
      local_4c = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
    }
    uVar3 = local_4c;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>>
              (&local_40,*(undefined4 *)this,param_2,local_4c,in_stack_ffffffa4 & 0xffff0000);
    if (local_40 != (undefined4 *)0x0) {
      *local_40 = *param_3;
      local_40[1] = param_3[1];
      local_40[2] = param_3[2];
      local_40[3] = param_3[3];
      *(undefined2 *)(local_40 + 4) = *(undefined2 *)(param_3 + 4);
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>>
              (&local_40,param_2,*(undefined4 *)(this + 4),(int)local_40 + 0x12,uVar3 & 0xffff0000);
    for (iVar2 = *(int *)this; iVar2 != *(int *)(this + 4); iVar2 = iVar2 + 0x12) {
    }
    iVar2 = *(int *)(this + 8) - (int)*(void **)this >> 1;
    if (iVar2 * 0x38e38e39 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar2 * 2);
    }
    *(undefined4 **)(this + 4) = local_40;
    *(uint *)this = local_4c;
    *(uint *)(this + 8) = local_4c + local_48 * 0x12;
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)((int)puVar1 + -0x12);
      puVar1[1] = *(undefined4 *)((int)puVar1 + -0xe);
      puVar1[2] = *(undefined4 *)((int)puVar1 + -10);
      puVar1[3] = *(undefined4 *)((int)puVar1 + -6);
      *(undefined2 *)(puVar1 + 4) = *(undefined2 *)((int)puVar1 + -2);
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 0x12;
    local_3c = *param_3;
    local_38 = param_3[1];
    local_34 = param_3[2];
    local_30 = param_3[3];
    _local_2c = CONCAT22(uStack_2a,*(undefined2 *)(param_3 + 4));
    __copy_backward<dice::anim::Skin::BoneInfluense*,dice::anim::Skin::BoneInfluense*>
              (param_2,*(int *)(this + 4) + -0x24,*(int *)(this + 4) + -0x12,0);
    *param_2 = local_3c;
    param_2[1] = local_38;
    param_2[2] = local_34;
    param_2[3] = local_30;
    *(short *)(param_2 + 4) = (short)_local_2c;
  }
  return;
}

