/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAction::~BAPAction
 * Entry: 008e15e4
 * Naming: semantic
 */


/* dice::bf::ai::BAPAction::~BAPAction() */

void __thiscall dice::bf::ai::BAPAction::~BAPAction(BAPAction *this)

{
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


