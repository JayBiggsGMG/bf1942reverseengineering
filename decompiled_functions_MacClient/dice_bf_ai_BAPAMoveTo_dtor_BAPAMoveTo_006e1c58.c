/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo::~BAPAMoveTo
 * Entry: 006e1c58
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo::~BAPAMoveTo() */

void __thiscall dice::bf::ai::BAPAMoveTo::~BAPAMoveTo(BAPAMoveTo *this)

{
  *(undefined **)this = &DAT_00944570;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveTo_009445b4;
  BAPAComponentSoldierPose::~BAPAComponentSoldierPose((BAPAComponentSoldierPose *)(this + 0x14));
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


