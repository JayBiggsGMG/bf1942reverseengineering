// Original: operator=
// Cleaned: operator
// Address: 0x083333B0


/* std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > const&) */

vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
* __thiscall
std::
vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
::operator=(vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
            *this,vector *param_1)

{
  string *this_00;
  TransitionInfo *pTVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  TransitionInfo *this_01;
  uint in_stack_ffffffe0;
  uint uVar6;
  int local_1c;
  
  if (param_1 != (vector *)this) {
    iVar4 = *(int *)(param_1 + 4);
    pTVar1 = *(TransitionInfo **)param_1;
    uVar3 = iVar4 - (int)pTVar1 >> 5;
    this_01 = *(TransitionInfo **)this;
    if ((uint)(*(int *)(this + 8) - (int)this_01 >> 5) < uVar3) {
      local_1c = 0;
      if (uVar3 != 0) {
        local_1c = __default_alloc_template<true,0>::allocate(uVar3 << 5);
      }
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo_const*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>,dice::anim::AnimationState::TransitionInfo*>
                (pTVar1,iVar4,local_1c,in_stack_ffffffe0 & 0xffff0000);
      pvVar5 = *(void **)this;
      pvVar2 = *(void **)(this + 4);
      if (pvVar5 != pvVar2) {
        do {
          this_00 = (string *)((int)pvVar5 + 0x1c);
          pvVar5 = (void *)((int)pvVar5 + 0x20);
          string::~string(this_00);
        } while (pvVar5 != pvVar2);
        pvVar5 = *(void **)this;
      }
      iVar4 = *(int *)(this + 8) - (int)pvVar5 >> 5;
      if (iVar4 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar5,iVar4 << 5);
      }
      *(int *)this = local_1c;
      *(uint *)(this + 8) = uVar3 * 0x20 + local_1c;
    }
    else {
      uVar6 = uVar3;
      if ((uint)(*(int *)(this + 4) - (int)this_01 >> 5) < uVar3) {
        uVar6 = in_stack_ffffffe0 & 0xffff0000;
        __copy<dice::anim::AnimationState::TransitionInfo_const*,dice::anim::AnimationState::TransitionInfo*>
                  (pTVar1,(*(int *)(this + 4) - (int)this_01 & 0xffffffe0U) + *(int *)param_1,
                   *(undefined4 *)this,uVar6);
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo_const*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>,dice::anim::AnimationState::TransitionInfo*>
                  ((*(int *)(this + 4) - *(int *)this & 0xffffffe0U) + *(int *)param_1,
                   *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar6 & 0xffff0000);
      }
      else {
        for (; 0 < (int)uVar6; uVar6 = uVar6 - 1) {
          dice::anim::AnimationState::TransitionInfo::operator=(this_01,pTVar1);
          pTVar1 = pTVar1 + 0x20;
          this_01 = this_01 + 0x20;
        }
        pTVar1 = *(TransitionInfo **)(this + 4);
        for (; this_01 != pTVar1; this_01 = this_01 + 0x20) {
          string::~string((string *)(this_01 + 0x1c));
        }
      }
    }
    *(uint *)(this + 4) = uVar3 * 0x20 + *(int *)this;
  }
  return this;
}

