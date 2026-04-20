// Original: BAPICTurnLock
// Cleaned: BAPICTurnLock
// Address: 0x0855ED20


/* dice::bf::ai::BAPICTurnLock::BAPICTurnLock(bool) */

void __thiscall dice::bf::ai::BAPICTurnLock::BAPICTurnLock(BAPICTurnLock *this,bool param_1)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x14] = (BAPICTurnLock)param_1;
  *(undefined ***)this = &PTR_execute_0870cc08;
  return;
}

