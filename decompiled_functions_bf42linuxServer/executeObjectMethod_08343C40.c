// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08343C40


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass66::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass66::executeObjectMethod
          (ConsoleClass66 *this)

{
  AnimationState *this_00;
  int iVar1;
  float fVar2;
  undefined1 uVar3;
  
  if (*(int *)(this + 0x1c) == 3) {
    iVar1 = **(int **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    uVar3 = **(undefined1 **)(this + 0x28);
    this[0xa0] = (ConsoleClass66)0x0;
    this_00 = (AnimationState *)anim::AnimationStateMachine::getActiveAnimationState();
    anim::AnimationState::setAnimationInfo(this_00,iVar1,fVar2,(bool)uVar3);
  }
  return 0;
}

