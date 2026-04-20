/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConTime::~BAPConTime
 * Entry: 006f0838
 * Naming: semantic
 */


/* dice::bf::ai::BAPConTime::~BAPConTime() */

void __thiscall dice::bf::ai::BAPConTime::~BAPConTime(BAPConTime *this)

{
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConTime *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a980f4 == (BAPConTime *)0x0) {
        DAT_00a980f4 = this + -4;
        DAT_00a980f8 = DAT_00a980f4;
      }
      else {
        *(BAPConTime **)DAT_00a980f8 = this + -4;
        DAT_00a980f8 = *(BAPConTime **)DAT_00a980f8;
      }
      *(int *)DAT_00a980f8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


