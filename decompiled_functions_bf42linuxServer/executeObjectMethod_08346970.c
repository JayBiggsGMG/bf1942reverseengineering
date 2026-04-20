// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08346970


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass80::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass80::executeObjectMethod
          (ConsoleClass80 *this)

{
  AnimationState *this_00;
  int iVar1;
  float fVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar1 = **(int **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    this[0xa0] = (ConsoleClass80)0x0;
    this_00 = (AnimationState *)anim::AnimationStateMachine::getActiveAnimationState();
    anim::AnimationState::setCameraShakeMinFactor(this_00,iVar1,fVar2);
  }
  return 0;
}

