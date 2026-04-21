// Original: setAnimationState
// Cleaned: setAnimationState
// Address: 0x0826C5E0


/* dice::ref2::world::AnimatedBundle::setAnimationState(std::string const&) */

void __thiscall
dice::ref2::world::AnimatedBundle::setAnimationState(AnimatedBundle *this,string *param_1)

{
  string *psVar1;
  int iVar2;
  
  psVar1 = (string *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (psVar1 != (string *)0x0) {
    iVar2 = anim::AnimationStateMachine::findState(psVar1,SUB41(param_1,0));
    if (-1 < iVar2) {
      (**(code **)(*(int *)this + 0xf0))(this,iVar2,iVar2,iVar2);
    }
  }
  return;
}

