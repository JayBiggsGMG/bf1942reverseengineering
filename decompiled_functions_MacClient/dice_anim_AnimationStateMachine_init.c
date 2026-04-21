/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::init
 * Entry: 003a60a8
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::init() */

void dice::anim::AnimationStateMachine::init(void)

{
  AnimationStateMachine *pAVar1;
  
  pAVar1 = DAT_00a5e58c;
  if (DAT_00a5e58c != (AnimationStateMachine *)0x0) {
    ~AnimationStateMachine(DAT_00a5e58c);
    operator_delete(pAVar1);
    DAT_00a5e58c = (AnimationStateMachine *)0x0;
  }
  pAVar1 = operator_new(0x42c);
  if (pAVar1 != (AnimationStateMachine *)0x0) {
    AnimationStateMachine(pAVar1);
  }
  DAT_00a5e58c = pAVar1;
  return;
}


