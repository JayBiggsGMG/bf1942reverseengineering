// Original: ~AnimationState
// Cleaned: AnimationState
// Address: 0x08330320


/* dice::anim::AnimationState::~AnimationState() */

void __thiscall dice::anim::AnimationState::~AnimationState(AnimationState *this)

{
  int *piVar1;
  int iVar2;
  CompoundStateInfo *pCVar3;
  string *psVar4;
  int iVar5;
  AnimationState *pAVar6;
  CompoundStateInfo *this_00;
  string *this_01;
  
  if (this != (AnimationState *)0xfffffef4) {
    pAVar6 = this + 0x114;
    while (this + 0x10c != pAVar6) {
      pAVar6 = pAVar6 + -4;
      iVar2 = *(int *)pAVar6;
      LOCK();
      piVar1 = (int *)(iVar2 + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
      }
    }
  }
  if (*(int *)(this + 0x104) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x100) + 4));
    *(int *)(*(int *)(this + 0x100) + 8) = *(int *)(this + 0x100);
    *(undefined4 *)(*(int *)(this + 0x100) + 4) = 0;
    *(int *)(*(int *)(this + 0x100) + 0xc) = *(int *)(this + 0x100);
    *(undefined4 *)(this + 0x104) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x100),1);
  for (iVar5 = *(int *)(this + 0xf4); iVar5 != *(int *)(this + 0xf8); iVar5 = iVar5 + 0xc) {
  }
  std::
  __simple_alloc<dice::anim::AnimationState::AnimationInfo,std::__default_alloc_template<true,0>>::
  deallocate(*(AnimationInfo **)(this + 0xf4),
             (*(int *)(this + 0xfc) - (int)*(AnimationInfo **)(this + 0xf4) >> 2) * -0x55555555);
  iVar2 = *(int *)(this + 0xf0);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0xe4);
  for (iVar5 = *(int *)(this + 0xe0); iVar5 != iVar2; iVar5 = iVar5 + 0x20) {
    std::string::~string((string *)(iVar5 + 0x1c));
  }
  std::
  __simple_alloc<dice::anim::AnimationState::TransitionInfo,std::__default_alloc_template<true,0>>::
  deallocate(*(TransitionInfo **)(this + 0xe0),
             *(int *)(this + 0xe8) - (int)*(TransitionInfo **)(this + 0xe0) >> 5);
  pCVar3 = *(CompoundStateInfo **)(this + 0xd8);
  for (this_00 = *(CompoundStateInfo **)(this + 0xd4); this_00 != pCVar3; this_00 = this_00 + 8) {
    CompoundStateInfo::~CompoundStateInfo(this_00);
  }
  std::__simple_alloc<dice::anim::CompoundStateInfo,std::__default_alloc_template<true,0>>::
  deallocate(*(CompoundStateInfo **)(this + 0xd4),
             *(int *)(this + 0xdc) - (int)*(CompoundStateInfo **)(this + 0xd4) >> 3);
  iVar2 = *(int *)(this + 0xc4);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x34);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x18),*(int *)(this + 0x20) - (int)*(int **)(this + 0x18) >> 2);
  psVar4 = *(string **)(this + 0x10);
  for (this_01 = *(string **)(this + 0xc); this_01 != psVar4; this_01 = this_01 + 4) {
    std::string::~string(this_01);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0xc),*(int *)(this + 0x14) - (int)*(string **)(this + 0xc) >> 2);
  return;
}

