// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08347240


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass84::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass84::executeObjectMethod
          (ConsoleClass84 *this)

{
  int *piVar1;
  int iVar2;
  AnimationStateMachine *this_00;
  string *this_01;
  float fVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 2) {
    this_01 = (string *)local_1c;
    std::string::string(this_01,*(string **)(this + 0x20));
    fVar3 = **(float **)(this + 0x24);
    this[0xa0] = (ConsoleClass84)0x0;
    this_00 = (AnimationStateMachine *)anim::AnimationStateMachine::getActiveAnimationStateMachine()
    ;
    anim::AnimationStateMachine::set1pAnimationSpeed(this_00,this_01,fVar3);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

