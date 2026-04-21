// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0833F110


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass46::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass46::executeObjectMethod
          (ConsoleClass46 *this)

{
  int *piVar1;
  int iVar2;
  AnimationStateMachine *this_00;
  string *this_01;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    this_01 = (string *)local_1c;
    std::string::string(this_01,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass46)0x0;
    this_00 = (AnimationStateMachine *)anim::AnimationStateMachine::getActiveAnimationStateMachine()
    ;
    anim::AnimationStateMachine::createState(this_00,this_01);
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

