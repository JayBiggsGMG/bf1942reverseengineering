/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::list
 * Entry: 003a70f0
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::list() const */

void __thiscall dice::anim::AnimationStateMachine::list(AnimationStateMachine *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x10);
  iVar1 = iVar2 + *(int *)(this + 0x14) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
  }
  return;
}


