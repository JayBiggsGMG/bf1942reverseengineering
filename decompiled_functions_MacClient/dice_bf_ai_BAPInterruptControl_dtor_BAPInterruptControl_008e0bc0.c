/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPInterruptControl::~BAPInterruptControl
 * Entry: 008e0bc0
 * Naming: semantic
 */


/* dice::bf::ai::BAPInterruptControl::~BAPInterruptControl() */

void __thiscall dice::bf::ai::BAPInterruptControl::~BAPInterruptControl(BAPInterruptControl *this)

{
  *(undefined **)this = &DAT_00972640;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


