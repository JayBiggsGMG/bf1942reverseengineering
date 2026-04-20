/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::setAnimationState
 * Entry: 000ccde4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::setAnimationState(int, std::string const&, __bool8) */

void __thiscall
dice::ref2::world::BFSoldier::setAnimationState
          (BFSoldier *this,int param_1,undefined8 param_3,char param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  
  uVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (((((uVar1 & 0xffffffff) != 0) &&
       (lVar2 = anim::AnimationStateMachine::findState(uVar1,param_3,1), -1 < lVar2)) &&
      (-1 < param_1)) && (param_1 < 2)) {
    iVar3 = anim::AnimationStateMachineInstance::getCurrentState
                      ((AnimationStateMachineInstance *)(this + param_1 * 0x44 + 0x2a4));
    if ((param_4 != '\0') || (iVar3 != (int)lVar2)) {
      setAnimationState(this,param_1,(int)lVar2);
    }
  }
  return;
}


