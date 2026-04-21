// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x0834CEC0


/* std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >,
   unsigned int, dice::anim::Skin::BoneInfluense const&) */

void __thiscall
std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
_M_fill_insert(vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
               *this,uint param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint in_stack_ffffff94;
  undefined4 in_stack_ffffffa0;
  ushort uVar9;
  uint local_58;
  uint local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  
  puVar7 = param_4;
  if (param_3 != 0) {
    iVar4 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar4 >> 1) * 0x38e38e39) < param_3) {
      local_48 = (iVar4 - *(int *)this >> 1) * 0x38e38e39;
      puVar5 = &param_3;
      if (param_3 <= local_48) {
        puVar5 = &local_48;
      }
      iVar4 = local_48 + *puVar5;
      local_58 = 0;
      if (iVar4 != 0) {
        in_stack_ffffff94 = iVar4 * 0x12;
        local_58 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
      }
      uVar8 = local_58;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>>
                (&local_40,*(undefined4 *)this,param_2,local_58,in_stack_ffffff94 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,unsigned_int,dice::anim::Skin::BoneInfluense>
                (&local_40,local_40,param_3,puVar7,uVar8 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>>
                (&local_40,param_2,*(undefined4 *)(this + 4),local_40,(uint)puVar7 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0x12)) {
      }
      iVar3 = *(int *)(this + 8) - (int)pvVar1 >> 1;
      if (iVar3 * 0x38e38e39 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar3 * 2);
      }
      *(uint *)this = local_58;
      *(undefined4 *)(this + 4) = local_40;
      *(uint *)(this + 8) = local_58 + iVar4 * 0x12;
    }
    else {
      local_3c = *param_4;
      local_38 = param_4[1];
      local_34 = param_4[2];
      local_30 = param_4[3];
      local_2c = *(undefined2 *)(param_4 + 4);
      puVar7 = *(undefined4 **)(this + 4);
      iVar3 = (int)((int)puVar7 - param_2) >> 1;
      uVar9 = (ushort)((uint)in_stack_ffffffa0 >> 0x10);
      if (param_3 < (uint)(iVar3 * 0x38e38e39)) {
        __uninitialized_copy_aux<dice::anim::Skin::BoneInfluense*,dice::anim::Skin::BoneInfluense*>
                  (iVar4 + param_3 * -0x12,iVar4,iVar4,(uint)uVar9 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x12;
        puVar6 = (undefined4 *)((int)puVar7 + param_3 * -0x12);
        iVar4 = ((int)((int)puVar6 - param_2) >> 1) * 0x38e38e39;
        local_44 = puVar7;
        for (; 0 < iVar4; iVar4 = iVar4 + -1) {
          *(undefined4 *)((int)local_44 + -0x12) = *(undefined4 *)((int)puVar6 + -0x12);
          *(undefined4 *)((int)local_44 + -0xe) = *(undefined4 *)((int)puVar6 + -0xe);
          *(undefined4 *)((int)local_44 + -10) = *(undefined4 *)((int)puVar6 + -10);
          *(undefined4 *)((int)local_44 + -6) = *(undefined4 *)((int)puVar6 + -6);
          *(undefined2 *)((int)local_44 + -2) = *(undefined2 *)((int)puVar6 + -2);
          local_44 = (undefined4 *)((int)local_44 + -0x12);
          puVar6 = (undefined4 *)((int)puVar6 + -0x12);
        }
        puVar7 = (undefined4 *)(param_2 + param_3 * 0x12);
        uVar8 = param_2;
      }
      else {
        uVar8 = (uint)uVar9 << 0x10;
        __uninitialized_fill_n_aux<dice::anim::Skin::BoneInfluense*,unsigned_int,dice::anim::Skin::BoneInfluense>
                  (iVar4,param_3 + iVar3 * -0x38e38e39,&local_3c,uVar8);
        iVar4 = *(int *)(this + 4) + (param_3 + iVar3 * -0x38e38e39) * 0x12;
        *(int *)(this + 4) = iVar4;
        uVar8 = uVar8 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense*>
                  (param_2,puVar7,iVar4,uVar8);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 2;
      }
      fill<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense>
                (param_2,puVar7,&local_3c,uVar8);
    }
  }
  return;
}

