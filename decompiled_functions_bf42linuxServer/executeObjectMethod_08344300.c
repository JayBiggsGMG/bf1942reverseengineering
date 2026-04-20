// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08344300


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass69::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass69::executeObjectMethod
          (ConsoleClass69 *this)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass69)0x0;
    iVar2 = anim::AnimationStateMachine::getActiveAnimationState();
    *(undefined1 *)(iVar2 + 10) = uVar1;
  }
  return 0;
}

