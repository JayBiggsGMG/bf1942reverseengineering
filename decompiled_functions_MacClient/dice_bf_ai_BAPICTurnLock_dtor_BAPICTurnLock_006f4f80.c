/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPICTurnLock::~BAPICTurnLock
 * Entry: 006f4f80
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
  if (this != (BAPICTurnLock *)0x0) {
    if (s_pool == 0x18) {
      if (DAT_00a98644 == (BAPICTurnLock *)0x0) {
        DAT_00a98644 = this + -4;
        DAT_00a98648 = DAT_00a98644;
      }
      else {
        *(BAPICTurnLock **)DAT_00a98648 = this + -4;
        DAT_00a98648 = *(BAPICTurnLock **)DAT_00a98648;
      }
      *(int *)DAT_00a98648 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


