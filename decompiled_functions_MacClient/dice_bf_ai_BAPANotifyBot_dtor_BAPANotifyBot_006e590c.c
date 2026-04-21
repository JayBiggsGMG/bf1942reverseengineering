/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPANotifyBot::~BAPANotifyBot
 * Entry: 006e590c
 * Naming: semantic
 */


/* dice::bf::ai::BAPANotifyBot::~BAPANotifyBot() */

void __thiscall dice::bf::ai::BAPANotifyBot::~BAPANotifyBot(BAPANotifyBot *this)

{
  *(undefined ***)this = &PTR_execute_00944898;
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPANotifyBot *)0x0) {
    if (s_pool == 0x20) {
      if (DAT_00a974fc == (BAPANotifyBot *)0x0) {
        DAT_00a974fc = this + -4;
        DAT_00a97500 = DAT_00a974fc;
      }
      else {
        *(BAPANotifyBot **)DAT_00a97500 = this + -4;
        DAT_00a97500 = *(BAPANotifyBot **)DAT_00a97500;
      }
      *(int *)DAT_00a97500 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


