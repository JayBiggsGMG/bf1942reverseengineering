// Original: ~BAPAMoveToDirection
// Cleaned: BAPAMoveToDirection
// Address: 0x0854A5A0


/* dice::bf::ai::BAPAMoveToDirection::~BAPAMoveToDirection() */

void __thiscall dice::bf::ai::BAPAMoveToDirection::~BAPAMoveToDirection(BAPAMoveToDirection *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870bb28;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToDirection_0870bb6c;
  BAPAComponentSoldierPose::~BAPAComponentSoldierPose((BAPAComponentSoldierPose *)(this + 0x14));
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  operator_delete(this);
  return;
}

