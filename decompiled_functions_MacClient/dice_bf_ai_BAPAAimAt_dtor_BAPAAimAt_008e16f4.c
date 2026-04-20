/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAt::~BAPAAimAt
 * Entry: 008e16f4
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAt::~BAPAAimAt() */

void __thiscall dice::bf::ai::BAPAAimAt::~BAPAAimAt(BAPAAimAt *this)

{
  *(undefined ***)this = &PTR_execute_009442c0;
  Aimer::~Aimer((Aimer *)(this + 0x94));
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


