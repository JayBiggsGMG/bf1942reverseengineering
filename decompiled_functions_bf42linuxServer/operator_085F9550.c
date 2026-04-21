// Original: operator<
// Cleaned: operator
// Address: 0x085F9550


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SearchNode::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ai::SearchNode const&) const */

bool __thiscall dice::bf::ai::SearchNode::operator<(SearchNode *this,SearchNode *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  
  if (*(int *)(this + 0x1c) == *(int *)(param_1 + 0x1c)) {
    uVar4 = (ref2::Rand & 0xffff) * 0x5e30;
    uVar1 = ((int)uVar4 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    uVar1 = ((int)uVar1 >> 0xf) + (uVar4 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
    uVar4 = uVar1 + 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = uVar1;
    }
    uVar2 = (uVar4 & 0xffff) * 0x661f;
    uVar1 = ((int)uVar2 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
    uVar1 = ((int)uVar1 >> 0xf) + (uVar2 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
    ref2::Rand = uVar1 + 0x80000001;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = uVar1;
    }
    if (_DAT_086648e8 <= (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
  }
  else {
    bVar3 = *(int *)(this + 0x1c) < *(int *)(param_1 + 0x1c);
  }
  return bVar3;
}

