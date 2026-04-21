/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPICTurnLock::~BAPICTurnLock
 * Entry: 006f4f10
 * Naming: semantic
 */


/* dice::bf::ai::BAPICTurnLock::~BAPICTurnLock() */

void __thiscall dice::bf::ai::BAPICTurnLock::~BAPICTurnLock(BAPICTurnLock *this)

{
  *(undefined ***)this = &PTR_execute_00945000;
  *(undefined **)this = &DAT_00972640;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


