// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08341510


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass55::executeObjectMethod() */

longlong __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass55::executeObjectMethod
          (ConsoleClass55 *this)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint in_ECX;
  undefined4 uStack_c;
  
  uStack_c = in_ECX;
  if (*(int *)(this + 0x1c) == 3) {
    uVar1 = **(undefined1 **)(this + 0x20);
    uVar2 = **(undefined1 **)(this + 0x24);
    uStack_c = CONCAT13(uVar1,CONCAT12(uVar2,(short)in_ECX));
    uVar3 = **(undefined1 **)(this + 0x28);
    this[0xa0] = (ConsoleClass55)0x0;
    iVar4 = anim::AnimationStateMachine::getActiveAnimationState();
    *(undefined1 *)(iVar4 + 6) = uVar1;
    *(undefined1 *)(iVar4 + 8) = uVar3;
    *(undefined1 *)(iVar4 + 7) = uVar2;
  }
  return (ulonglong)uStack_c << 0x20;
}

