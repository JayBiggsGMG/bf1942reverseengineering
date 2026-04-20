/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPASoldierPose::~BAPASoldierPose
 * Entry: 006e6c80
 * Naming: semantic
 */


/* dice::bf::ai::BAPASoldierPose::~BAPASoldierPose() */

void __thiscall dice::bf::ai::BAPASoldierPose::~BAPASoldierPose(BAPASoldierPose *this)

{
  *(undefined ***)this = &PTR_execute_00944928;
  *(undefined ***)(this + 0x14) = &PTR__BAPASoldierPose_0094494c;
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 0xc))();
  }
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 0xc))();
  }
  BAPAComponentSoldierPose::~BAPAComponentSoldierPose((BAPAComponentSoldierPose *)(this + 0x14));
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


