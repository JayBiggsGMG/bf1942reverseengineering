// Original: setAnimationState
// Cleaned: setAnimationState
// Address: 0x08273F50


/* dice::ref2::world::BFSoldier::setAnimationState(int, std::string const&, bool) */

void __thiscall
dice::ref2::world::BFSoldier::setAnimationState
          (BFSoldier *this,int param_1,string *param_2,bool param_3)

{
  string *psVar1;
  int iVar2;
  int iVar3;
  
  psVar1 = (string *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (psVar1 != (string *)0x0) {
    iVar2 = anim::AnimationStateMachine::findState(psVar1,SUB41(param_2,0));
    if ((-1 < iVar2) && ((uint)param_1 < 2)) {
      iVar3 = anim::AnimationStateMachineInstance::getCurrentState
                        ((AnimationStateMachineInstance *)(this + param_1 * 0x44 + 0x294));
      if ((param_3) || (iVar3 != iVar2)) {
        setAnimationState(this,param_1,iVar2);
        return;
      }
    }
  }
  return;
}

