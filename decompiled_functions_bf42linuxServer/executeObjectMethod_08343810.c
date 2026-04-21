// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08343810


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass65::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass65::executeObjectMethod
          (ConsoleClass65 *this)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass65)0x0;
    iVar2 = anim::AnimationStateMachine::getActiveAnimationState();
    *(undefined4 *)(iVar2 + 0x2c) = uVar1;
  }
  return 0;
}

