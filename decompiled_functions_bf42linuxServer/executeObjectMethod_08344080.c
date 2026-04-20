// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08344080


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass68::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass68::executeObjectMethod
          (ConsoleClass68 *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass68)0x0;
    iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
    *(undefined1 *)(iVar1 + 9) = 1;
  }
  return 0;
}

