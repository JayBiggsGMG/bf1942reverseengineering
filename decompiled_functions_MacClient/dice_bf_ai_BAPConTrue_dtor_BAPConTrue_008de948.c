/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConTrue::~BAPConTrue
 * Entry: 008de948
 * Naming: semantic
 */


/* dice::bf::ai::BAPConTrue::~BAPConTrue() */

void __thiscall dice::bf::ai::BAPConTrue::~BAPConTrue(BAPConTrue *this)

{
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConTrue *)0x0) {
    if (s_pool == 8) {
      if (DAT_00a9811c == (BAPConTrue *)0x0) {
        DAT_00a9811c = this + -4;
        DAT_00a98120 = DAT_00a9811c;
      }
      else {
        *(BAPConTrue **)DAT_00a98120 = this + -4;
        DAT_00a98120 = *(BAPConTrue **)DAT_00a98120;
      }
      *(int *)DAT_00a98120 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


