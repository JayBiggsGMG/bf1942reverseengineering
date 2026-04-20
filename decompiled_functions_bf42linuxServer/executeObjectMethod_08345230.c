// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08345230


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass74::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass74::executeObjectMethod
          (ConsoleClass74 *this)

{
  AnimationState *this_00;
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(this + 0x1c) == 3) {
    iVar1 = **(int **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    fVar3 = **(float **)(this + 0x28);
    this[0xa0] = (ConsoleClass74)0x0;
    this_00 = (AnimationState *)anim::AnimationStateMachine::getActiveAnimationState();
    anim::AnimationState::setCameraShakeRoll(this_00,iVar1,fVar2,fVar3);
  }
  return 0;
}

