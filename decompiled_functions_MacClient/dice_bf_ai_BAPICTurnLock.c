/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPICTurnLock::BAPICTurnLock
 * Entry: 006f4e98
 * Naming: semantic
 */


/* dice::bf::ai::BAPICTurnLock::BAPICTurnLock(__bool8) */

void __thiscall
dice::bf::ai::BAPICTurnLock::BAPICTurnLock(BAPICTurnLock *this,BAPICTurnLock param_2)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00945000;
  this[0x14] = param_2;
  return;
}


