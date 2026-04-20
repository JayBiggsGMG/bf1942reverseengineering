// Original: setCurrentState
// Cleaned: setCurrentState
// Address: 0x08332240


/* dice::anim::AnimationStateMachineInstance::setCurrentState(std::string const&) */

undefined1 __thiscall
dice::anim::AnimationStateMachineInstance::setCurrentState
          (AnimationStateMachineInstance *this,string *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = AnimationStateMachine::findState(activeAnimationStateMachine,SUB41(param_1,0));
  uVar1 = 0;
  if (iVar2 != -1) {
    uVar1 = setCurrentState(this,iVar2);
  }
  return uVar1;
}

