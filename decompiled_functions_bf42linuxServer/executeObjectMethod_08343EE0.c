// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08343EE0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass67::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass67::executeObjectMethod
          (ConsoleClass67 *this)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass67)0x0;
    iVar2 = anim::AnimationStateMachine::getActiveAnimationState();
    *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | uVar1;
  }
  return 0;
}

