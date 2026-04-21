/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SearchNode::operator<
 * Entry: 008d558c
 * Naming: semantic
 */


/* dice::bf::ai::SearchNode::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ai::SearchNode const&) const */

ulonglong __thiscall dice::bf::ai::SearchNode::operator<(SearchNode *this,SearchNode *param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar4;
  longlong lVar3;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar4 = *(uint *)(param_1 + 0x1c);
  if (*(uint *)(this + 0x1c) == uVar4) {
    uVar5 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
    uVar4 = ((int)uVar5 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    lVar3 = (uVar5 & 0xffff) + ((ulonglong)uVar4 & 0x7fff) * 0x10000 + (longlong)((int)uVar4 >> 0xf)
    ;
    uVar5 = lVar3 - 0x7fffffff;
    if ((longlong)uVar5 < 0) {
      uVar5 = lVar3 - 0x100000000;
    }
    uVar6 = (uVar5 & 0xffff) * 0x661f;
    uVar4 = ((int)uVar6 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
    lVar3 = (uVar6 & 0xffff) + ((ulonglong)uVar4 & 0x7fff) * 0x10000 + (longlong)((int)uVar4 >> 0xf)
    ;
    lVar2 = lVar3 + -0x7fffffff;
    if (lVar2 < 0) {
      lVar2 = lVar3 + -0x100000000;
    }
    ref2::Rand = (uint)lVar2;
    if (0.5 <= (float)((double)CONCAT44(0x43300000,((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000) -
                      4503601774854144.0) / 16777216.0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar1 = uVar4 ^ *(uint *)(this + 0x1c);
    uVar5 = ((longlong)((int)uVar1 >> 1) - (ulonglong)(uVar1 & uVar4) << 0x20) >> 0x3f;
  }
  return uVar5;
}


