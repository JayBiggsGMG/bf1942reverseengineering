// Original: reserve
// Cleaned: reserve
// Address: 0x0834DF60


/* std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense>
   >::reserve(unsigned int) */

void __thiscall
std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
reserve(vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
        *this,uint param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 in_stack_ffffffe0;
  ushort uVar6;
  int local_1c;
  
  uVar6 = (ushort)((uint)in_stack_ffffffe0 >> 0x10);
  if (0xe38e38e < param_1) {
    __throw_length_error("vector::reserve");
  }
  iVar1 = *(int *)this;
  if ((uint)((*(int *)(this + 8) - iVar1 >> 1) * 0x38e38e39) < param_1) {
    iVar2 = *(int *)(this + 4);
    local_1c = 0;
    if (param_1 != 0) {
      local_1c = __default_alloc_template<true,0>::allocate(param_1 * 0x12);
    }
    __uninitialized_copy_aux<dice::anim::Skin::BoneInfluense*,dice::anim::Skin::BoneInfluense*>
              (iVar1,iVar2,local_1c,(uint)uVar6 << 0x10);
    pvVar3 = *(void **)this;
    for (pvVar4 = pvVar3; pvVar4 != *(void **)(this + 4); pvVar4 = (void *)((int)pvVar4 + 0x12)) {
    }
    iVar5 = *(int *)(this + 8) - (int)pvVar3 >> 1;
    if (iVar5 * 0x38e38e39 != 0) {
      __default_alloc_template<true,0>::deallocate(pvVar3,iVar5 * 2);
    }
    *(int *)this = local_1c;
    *(int *)(this + 4) = local_1c + (iVar2 - iVar1 >> 1) * 2;
    *(uint *)(this + 8) = local_1c + param_1 * 0x12;
  }
  return;
}

