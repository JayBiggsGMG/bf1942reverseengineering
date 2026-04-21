// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08340750


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass51::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass51::executeObjectMethod
          (ConsoleClass51 *this)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass51)0x0;
    iVar2 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
    *(undefined1 *)(iVar2 + 0xc) = uVar1;
  }
  return 0;
}

