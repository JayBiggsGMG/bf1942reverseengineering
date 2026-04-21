// Original: setAnimationGroup
// Cleaned: setAnimationGroup
// Address: 0x083305A0


/* dice::anim::AnimationState::setAnimationGroup(std::string const&) */

void __thiscall dice::anim::AnimationState::setAnimationGroup(AnimationState *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_5c [4];
  int local_4c;
  int local_48;
  int local_3c;
  int local_38;
  pair local_2c [28];
  
  std::string::string((string *)local_5c,param_1);
  iVar2 = *(int *)(this + 0xf4);
  iVar3 = *(int *)(this + 0xf8);
  std::string::string((string *)&local_4c,(string *)local_5c);
  local_48 = (iVar3 - iVar2 >> 2) * -0x55555555;
  std::string::string((string *)&local_3c,(string *)&local_4c);
  local_38 = local_48;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::insert_unique(local_2c);
  LOCK();
  piVar1 = (int *)(local_3c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  return;
}

