// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08346CF0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass81::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass81::executeObjectMethod
          (ConsoleClass81 *this)

{
  AnimationState *this_00;
  int iVar1;
  float fVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar1 = **(int **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    this[0xa0] = (ConsoleClass81)0x0;
    this_00 = (AnimationState *)anim::AnimationStateMachine::getActiveAnimationState();
    anim::AnimationState::setCameraShakeTimeToShake(this_00,iVar1,fVar2);
  }
  return 0;
}

