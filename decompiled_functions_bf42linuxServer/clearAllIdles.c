// Original: clearAllIdles
// Cleaned: clearAllIdles
// Address: 0x08330D30


/* dice::anim::AnimationState::clearAllIdles() */

void __thiscall dice::anim::AnimationState::clearAllIdles(AnimationState *this)

{
  CompoundStateInfo *pCVar1;
  int iVar2;
  CompoundStateInfo *pCVar3;
  CompoundStateInfo *this_00;
  
  iVar2 = *(int *)(this + 0xd8);
  pCVar3 = *(CompoundStateInfo **)(this + 0xd8);
  pCVar1 = *(CompoundStateInfo **)(this + 0xd4);
  for (this_00 = pCVar1; this_00 != pCVar3; this_00 = this_00 + 8) {
    CompoundStateInfo::~CompoundStateInfo(this_00);
  }
  *(uint *)(this + 0xd8) = *(int *)(this + 0xd8) - (iVar2 - (int)pCVar1 & 0xfffffff8U);
  return;
}

