/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::setAnimationState
 * Entry: 000c5460
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::setAnimationState(std::string const&) */

void __thiscall
dice::ref2::world::AnimatedBundle::setAnimationState(AnimatedBundle *this,string *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (((uVar1 & 0xffffffff) != 0) &&
     (lVar2 = anim::AnimationStateMachine::findState(uVar1,param_1,1), -1 < lVar2)) {
    (**(code **)(*(int *)this + 0x108))(this);
  }
  return;
}


