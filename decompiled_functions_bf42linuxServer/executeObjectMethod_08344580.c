// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08344580


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass70::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass70::executeObjectMethod
          (ConsoleClass70 *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass70)0x0;
    puVar2 = (undefined4 *)anim::AnimationStateMachine::getActiveAnimationState();
    *puVar2 = uVar1;
  }
  return 0;
}

