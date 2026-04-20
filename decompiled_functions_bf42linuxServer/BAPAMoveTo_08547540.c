// Original: BAPAMoveTo
// Cleaned: BAPAMoveTo
// Address: 0x08547540


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAMoveTo::BAPAMoveTo() */

void __thiscall dice::bf::ai::BAPAMoveTo::BAPAMoveTo(BAPAMoveTo *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b8a8;
  uVar4 = (ref2::Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar4 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar4 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar4 = uVar1 + 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = uVar1;
  }
  uVar3 = (uVar4 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
  iVar2 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  ref2::Rand = iVar2 + -0x7fffffff;
  if ((int)ref2::Rand < 0) {
    ref2::Rand = iVar2;
  }
  BAPAComponentSoldierPose::BAPAComponentSoldierPose
            ((BAPAComponentSoldierPose *)(this + 0x14),1,3,
             (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 * _DAT_086b4078 + 1.0,2,0
             ,0x41200000);
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b808;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveTo_0870b84c;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  return;
}

