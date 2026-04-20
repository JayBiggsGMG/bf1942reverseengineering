// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x08333D50


/* std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,
   std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > >,
   dice::anim::AnimationState::TransitionInfo const&) */

void __thiscall
std::
vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
::_M_insert_aux(vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
                *this,undefined4 *param_2,TransitionInfo *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  TransitionInfo *pTVar7;
  TransitionInfo *pTVar8;
  TransitionInfo *pTVar9;
  uint in_stack_ffffff84;
  int local_5c;
  TransitionInfo *local_50 [5];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [5];
  int local_20;
  
  pTVar7 = *(TransitionInfo **)(this + 4);
  if (pTVar7 == *(TransitionInfo **)(this + 8)) {
    iVar5 = (int)pTVar7 - *(int *)this >> 5;
    local_5c = 1;
    if (iVar5 != 0) {
      local_5c = iVar5 * 2;
    }
    pTVar7 = (TransitionInfo *)0x0;
    if (local_5c != 0) {
      in_stack_ffffff84 = local_5c << 5;
      pTVar7 = (TransitionInfo *)__default_alloc_template<true,0>::allocate(in_stack_ffffff84);
    }
    pTVar9 = pTVar7;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>,__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>>
              (local_50,*(undefined4 *)this,param_2,pTVar7,in_stack_ffffff84 & 0xffff0000);
    pTVar8 = local_50[0];
    if (local_50[0] != (TransitionInfo *)0x0) {
      pTVar9 = local_50[0];
      dice::anim::AnimationState::TransitionInfo::TransitionInfo(local_50[0],param_3);
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>,__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>>
              (local_50,param_2,*(undefined4 *)(this + 4),pTVar8 + 0x20,(uint)pTVar9 & 0xffff0000);
    iVar3 = *(int *)(this + 4);
    for (iVar5 = *(int *)this; iVar5 != iVar3; iVar5 = iVar5 + 0x20) {
      string::~string((string *)(iVar5 + 0x1c));
    }
    iVar5 = *(int *)(this + 8) - (int)*(void **)this >> 5;
    if (iVar5 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar5 << 5);
    }
    *(TransitionInfo **)this = pTVar7;
    *(TransitionInfo **)(this + 4) = local_50[0];
    *(TransitionInfo **)(this + 8) = pTVar7 + local_5c * 0x20;
  }
  else {
    iVar5 = 0;
    if (pTVar7 != (TransitionInfo *)0x0) {
      dice::anim::AnimationState::TransitionInfo::TransitionInfo(pTVar7,pTVar7 + -0x20);
      iVar5 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar5 + 0x20;
    dice::anim::AnimationState::TransitionInfo::TransitionInfo((TransitionInfo *)&local_3c,param_3);
    pTVar7 = (TransitionInfo *)(*(int *)(this + 4) + -0x40);
    pTVar8 = (TransitionInfo *)(*(int *)(this + 4) + -0x20);
    for (iVar5 = (int)pTVar7 - (int)param_2 >> 5; 0 < iVar5; iVar5 = iVar5 + -1) {
      pTVar7 = pTVar7 + -0x20;
      pTVar8 = pTVar8 + -0x20;
      dice::anim::AnimationState::TransitionInfo::operator=(pTVar8,pTVar7);
    }
    *param_2 = local_3c;
    param_2[1] = local_38;
    iVar5 = 1;
    puVar6 = local_34;
    puVar4 = param_2;
    do {
      uVar2 = *puVar6;
      iVar5 = iVar5 + -1;
      puVar4[3] = puVar6[1];
      puVar4[2] = uVar2;
      puVar6 = puVar6 + 2;
      puVar4 = puVar4 + 2;
    } while (iVar5 != -1);
    param_2[6] = local_34[4];
    string::assign((string *)(param_2 + 7));
    LOCK();
    piVar1 = (int *)(local_20 + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_20 + -0xc));
    }
  }
  return;
}

