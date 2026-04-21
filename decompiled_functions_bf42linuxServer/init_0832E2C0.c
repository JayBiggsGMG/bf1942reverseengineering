// Original: init
// Cleaned: init
// Address: 0x0832E2C0


/* dice::anim::AnimationStateMachine::init() */

int dice::anim::AnimationStateMachine::init(EVP_PKEY_CTX *ctx)

{
  AnimationStateMachine *pAVar1;
  int iVar2;
  
  pAVar1 = activeAnimationStateMachine;
  if (activeAnimationStateMachine != (AnimationStateMachine *)0x0) {
    ~AnimationStateMachine(activeAnimationStateMachine);
    operator_delete(pAVar1);
    activeAnimationStateMachine = (AnimationStateMachine *)0x0;
  }
  pAVar1 = operator_new(0x42c);
  iVar2 = AnimationStateMachine(pAVar1);
  activeAnimationStateMachine = pAVar1;
  return iVar2;
}

