/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPASoldierPose::~BAPASoldierPose
 * Entry: 006e6d5c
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
  if (this != (BAPASoldierPose *)0x0) {
    if (s_pool == 0x40) {
      if (DAT_00a97624 == (BAPASoldierPose *)0x0) {
        DAT_00a97624 = this + -4;
        DAT_00a97628 = DAT_00a97624;
      }
      else {
        *(BAPASoldierPose **)DAT_00a97628 = this + -4;
        DAT_00a97628 = *(BAPASoldierPose **)DAT_00a97628;
      }
      *(int *)DAT_00a97628 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


