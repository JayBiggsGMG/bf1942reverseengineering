// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08341AB0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass56::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass56::executeObjectMethod
          (ConsoleClass56 *this)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 4) {
    fVar3 = **(float **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    iVar4 = **(int **)(this + 0x28);
    std::string::string((string *)local_2c,*(string **)(this + 0x2c));
    this[0xa0] = (ConsoleClass56)0x0;
    iVar5 = anim::AnimationStateMachine::getActiveAnimationState();
    anim::AnimationState::addTransitionTwo(iVar5,fVar3,fVar2,iVar4,-NAN,0.0,(string *)0x0);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

