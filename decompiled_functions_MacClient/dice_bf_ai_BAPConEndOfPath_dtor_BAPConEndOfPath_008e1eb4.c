/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConEndOfPath::~BAPConEndOfPath
 * Entry: 008e1eb4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConEndOfPath::~BAPConEndOfPath() */

void __thiscall dice::bf::ai::BAPConEndOfPath::~BAPConEndOfPath(BAPConEndOfPath *this)

{
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConEndOfPath *)0x0) {
    if (s_pool == 8) {
      if (DAT_00a9791c == (BAPConEndOfPath *)0x0) {
        DAT_00a9791c = this + -4;
        DAT_00a97920 = DAT_00a9791c;
      }
      else {
        *(BAPConEndOfPath **)DAT_00a97920 = this + -4;
        DAT_00a97920 = *(BAPConEndOfPath **)DAT_00a97920;
      }
      *(int *)DAT_00a97920 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


