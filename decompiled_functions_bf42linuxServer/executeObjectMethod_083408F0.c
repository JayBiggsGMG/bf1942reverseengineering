// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083408F0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass52::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass52::executeObjectMethod
          (ConsoleClass52 *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass52)0x0;
    iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
    *(undefined1 *)(iVar1 + 4) = 1;
  }
  return 0;
}

