// Original: TransitionInfo
// Cleaned: TransitionInfo
// Address: 0x08334770


/* dice::anim::AnimationState::TransitionInfo::TransitionInfo(dice::anim::AnimationState::TransitionInfo
   const&) */

void __thiscall
dice::anim::AnimationState::TransitionInfo::TransitionInfo
          (TransitionInfo *this,TransitionInfo *param_1)

{
  undefined4 uVar1;
  TransitionInfo *pTVar2;
  TransitionInfo *pTVar3;
  int iVar4;
  
  iVar4 = 1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  pTVar2 = this;
  pTVar3 = param_1;
  do {
    uVar1 = *(undefined4 *)(pTVar3 + 8);
    iVar4 = iVar4 + -1;
    *(undefined4 *)(pTVar2 + 0xc) = *(undefined4 *)(pTVar3 + 0xc);
    *(undefined4 *)(pTVar2 + 8) = uVar1;
    pTVar2 = pTVar2 + 8;
    pTVar3 = pTVar3 + 8;
  } while (iVar4 != -1);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  std::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  return;
}

