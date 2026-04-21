// Original: setFireCameraShakeAnimationState
// Cleaned: setFireCameraShakeAnimationState
// Address: 0x082953F0


/* dice::ref2::world::FireArmsTemplate::setFireCameraShakeAnimationState(std::string const&) */

void __thiscall
dice::ref2::world::FireArmsTemplate::setFireCameraShakeAnimationState
          (FireArmsTemplate *this,string *param_1)

{
  string *psVar1;
  undefined4 uVar2;
  
  psVar1 = (string *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (psVar1 != (string *)0x0) {
    uVar2 = anim::AnimationStateMachine::findState(psVar1,SUB41(param_1,0));
    *(undefined4 *)(this + 0x25c) = uVar2;
  }
  return;
}

