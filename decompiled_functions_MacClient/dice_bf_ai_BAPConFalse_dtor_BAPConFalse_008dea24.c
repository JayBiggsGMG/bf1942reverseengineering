/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConFalse::~BAPConFalse
 * Entry: 008dea24
 * Naming: semantic
 */


/* dice::bf::ai::BAPConFalse::~BAPConFalse() */

void __thiscall dice::bf::ai::BAPConFalse::~BAPConFalse(BAPConFalse *this)

{
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConFalse *)0x0) {
    if (s_pool == 8) {
      if (DAT_00a97964 == (BAPConFalse *)0x0) {
        DAT_00a97964 = this + -4;
        DAT_00a97968 = DAT_00a97964;
      }
      else {
        *(BAPConFalse **)DAT_00a97968 = this + -4;
        DAT_00a97968 = *(BAPConFalse **)DAT_00a97968;
      }
      *(int *)DAT_00a97968 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


