/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPICScout::~BAPICScout
 * Entry: 008e2b2c
 * Naming: semantic
 */


/* dice::bf::ai::BAPICScout::~BAPICScout() */

void __thiscall dice::bf::ai::BAPICScout::~BAPICScout(BAPICScout *this)

{
  *(undefined ***)this = &PTR_execute_00944fdc;
  *(undefined **)this = &DAT_00972640;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


