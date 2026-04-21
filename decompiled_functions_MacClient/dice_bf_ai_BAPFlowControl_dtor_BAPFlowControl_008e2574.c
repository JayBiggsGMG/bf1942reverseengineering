/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowControl::~BAPFlowControl
 * Entry: 008e2574
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowControl::~BAPFlowControl() */

void __thiscall dice::bf::ai::BAPFlowControl::~BAPFlowControl(BAPFlowControl *this)

{
  *(undefined **)this = &DAT_0097347c;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


