/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::getCurrentStateFlags
 * Entry: 003a8c88
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::getCurrentStateFlags() const */

undefined4 __thiscall
dice::anim::AnimationStateMachineInstance::getCurrentStateFlags(AnimationStateMachineInstance *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x20) < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = AnimationStateMachine::getState(DAT_00a5e58c,*(int *)(this + 0x20));
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x24);
    }
  }
  return uVar2;
}


