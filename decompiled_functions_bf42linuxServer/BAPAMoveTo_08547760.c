// Original: ~BAPAMoveTo
// Cleaned: BAPAMoveTo
// Address: 0x08547760


/* dice::bf::ai::BAPAMoveTo::~BAPAMoveTo() */

void __thiscall dice::bf::ai::BAPAMoveTo::~BAPAMoveTo(BAPAMoveTo *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b808;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveTo_0870b84c;
  BAPAComponentSoldierPose::~BAPAComponentSoldierPose((BAPAComponentSoldierPose *)(this + 0x14));
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  operator_delete(this);
  return;
}

