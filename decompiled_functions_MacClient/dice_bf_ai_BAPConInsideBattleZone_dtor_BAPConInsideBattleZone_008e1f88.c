/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConInsideBattleZone::~BAPConInsideBattleZone
 * Entry: 008e1f88
 * Naming: semantic
 */


/* dice::bf::ai::BAPConInsideBattleZone::~BAPConInsideBattleZone() */

void __thiscall
dice::bf::ai::BAPConInsideBattleZone::~BAPConInsideBattleZone(BAPConInsideBattleZone *this)

{
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConInsideBattleZone *)0x0) {
    if (s_pool == 0xc) {
      if (DAT_00a979dc == (BAPConInsideBattleZone *)0x0) {
        DAT_00a979dc = this + -4;
        DAT_00a979e0 = DAT_00a979dc;
      }
      else {
        *(BAPConInsideBattleZone **)DAT_00a979e0 = this + -4;
        DAT_00a979e0 = *(BAPConInsideBattleZone **)DAT_00a979e0;
      }
      *(int *)DAT_00a979e0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


