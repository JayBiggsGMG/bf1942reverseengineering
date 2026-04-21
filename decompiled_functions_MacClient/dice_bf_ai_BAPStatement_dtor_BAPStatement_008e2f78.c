/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPStatement::~BAPStatement
 * Entry: 008e2f78
 * Naming: semantic
 */


/* dice::bf::ai::BAPStatement::~BAPStatement() */

void __thiscall dice::bf::ai::BAPStatement::~BAPStatement(BAPStatement *this)

{
  *(undefined **)this = &DAT_009450a0;
  destroys = destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


