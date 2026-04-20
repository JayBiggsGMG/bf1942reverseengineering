// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08343220


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass63::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass63::executeObjectMethod
          (ConsoleClass63 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 3) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    uVar3 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass63)0x0;
    iVar4 = anim::AnimationStateMachine::getActiveAnimationState();
    *(undefined4 *)(iVar4 + 200) = uVar1;
    *(undefined4 *)(iVar4 + 0xcc) = uVar2;
    *(undefined4 *)(iVar4 + 0xd0) = uVar3;
  }
  return 0;
}

