// Original: operator=
// Cleaned: operator
// Address: 0x0834E150


/* std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<dice::anim::Skin::BoneInfluense,
   std::allocator<dice::anim::Skin::BoneInfluense> > const&) */

vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>> * __thiscall
std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
operator=(vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
          *this,vector *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  BoneInfluense *pBVar5;
  int iVar6;
  int iVar7;
  undefined4 in_stack_ffffffd0;
  ushort uVar9;
  uint uVar8;
  int local_1c;
  
  uVar9 = (ushort)((uint)in_stack_ffffffd0 >> 0x10);
  if (param_1 != (vector *)this) {
    iVar7 = *(int *)(param_1 + 4);
    iVar1 = *(int *)param_1;
    iVar6 = iVar7 - iVar1 >> 1;
    iVar2 = *(int *)this;
    uVar8 = iVar6 * 0x38e38e39;
    if ((uint)((*(int *)(this + 8) - iVar2 >> 1) * 0x38e38e39) < uVar8) {
      local_1c = 0;
      if (uVar8 != 0) {
        local_1c = __default_alloc_template<true,0>::allocate(iVar6 * 2);
      }
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense_const*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense*>
                (iVar1,iVar7,local_1c,(uint)uVar9 << 0x10);
      pvVar3 = *(void **)this;
      for (pvVar4 = pvVar3; pvVar4 != *(void **)(this + 4); pvVar4 = (void *)((int)pvVar4 + 0x12)) {
      }
      iVar7 = *(int *)(this + 8) - (int)pvVar3 >> 1;
      if (iVar7 * 0x38e38e39 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar3,iVar7 * 2);
      }
      *(int *)this = local_1c;
      *(int *)(this + 8) = local_1c + iVar6 * 2;
    }
    else if ((uint)((*(int *)(this + 4) - iVar2 >> 1) * 0x38e38e39) < uVar8) {
      uVar8 = (uint)uVar9 << 0x10;
      __copy<dice::anim::Skin::BoneInfluense_const*,dice::anim::Skin::BoneInfluense*>
                (iVar1,(*(int *)(this + 4) - iVar2 >> 1) * 2 + *(int *)param_1,*(undefined4 *)this,
                 uVar8);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense_const*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense*>
                ((*(int *)(this + 4) - *(int *)this >> 1) * 2 + *(int *)param_1,
                 *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar8 & 0xffff0000);
    }
    else {
      pBVar5 = __copy<dice::anim::Skin::BoneInfluense_const*,dice::anim::Skin::BoneInfluense*>
                         (iVar1,iVar7,iVar2,(uint)uVar9 << 0x10);
      for (; pBVar5 != *(BoneInfluense **)(this + 4); pBVar5 = pBVar5 + 0x12) {
      }
    }
    *(int *)(this + 4) = *(int *)this + iVar6 * 2;
  }
  return this;
}

