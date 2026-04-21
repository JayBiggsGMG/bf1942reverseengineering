// Original: createState
// Cleaned: createState
// Address: 0x0832E550


/* dice::anim::AnimationStateMachine::createState(std::string const&) */

void __thiscall
dice::anim::AnimationStateMachine::createState(AnimationStateMachine *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  ostream *poVar5;
  AnimationState *this_00;
  AnimationState *local_170;
  int local_16c;
  int local_168;
  pair local_15c [16];
  int local_14c;
  int local_148;
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar4 = findState((string *)this,SUB41(param_1,0));
  if (iVar4 != -1) {
    std::string::string((string *)local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",(allocator *)&local_14c);
    ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)local_11c);
    poVar5 = std::operator<<(local_fc,"createState. State already exists:");
    std::operator<<(poVar5,param_1);
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  std::string::string((string *)local_13c,param_1);
  iVar4 = *(int *)(this + 0x10);
  iVar2 = *(int *)(this + 0x14);
  std::string::string((string *)&local_14c,(string *)local_13c);
  local_148 = iVar2 - iVar4 >> 2;
  std::string::string((string *)&local_16c,(string *)&local_14c);
  local_168 = local_148;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,int>>>
  ::insert_unique(local_15c);
  LOCK();
  piVar1 = (int *)(local_16c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_14c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_13c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
  }
  this_00 = operator_new(0x11c);
  AnimationState::AnimationState
            (this_00,this,param_1,*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2);
  puVar3 = *(undefined4 **)(this + 0x14);
  local_170 = this_00;
  if (puVar3 == *(undefined4 **)(this + 0x18)) {
    std::vector<dice::anim::AnimationState*,std::allocator<dice::anim::AnimationState*>>::
    _M_insert_aux((vector<dice::anim::AnimationState*,std::allocator<dice::anim::AnimationState*>> *
                  )(this + 0x10),*(undefined4 *)(this + 0x14),&local_170,this + 0x41c);
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = this_00;
    }
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 4;
  }
  *(AnimationState **)(this + 0x428) = local_170;
  return;
}

