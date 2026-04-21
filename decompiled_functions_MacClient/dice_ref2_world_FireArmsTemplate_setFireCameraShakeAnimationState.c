/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::setFireCameraShakeAnimationState
 * Entry: 000ec418
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::setFireCameraShakeAnimationState(std::string const&) */

void __thiscall
dice::ref2::world::FireArmsTemplate::setFireCameraShakeAnimationState
          (FireArmsTemplate *this,string *param_1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  
  uVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if ((uVar1 & 0xffffffff) != 0) {
    uVar2 = anim::AnimationStateMachine::findState(uVar1,param_1,1);
    *(undefined4 *)(this + 0x2d4) = uVar2;
  }
  return;
}


