/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATurn::~BAPATurn
 * Entry: 006e7ab0
 * Naming: semantic
 */


/* dice::bf::ai::BAPATurn::~BAPATurn() */

void __thiscall dice::bf::ai::BAPATurn::~BAPATurn(BAPATurn *this)

{
  *(undefined ***)this = &PTR_execute_009449e0;
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


