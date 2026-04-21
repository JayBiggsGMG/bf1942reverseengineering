/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConLineOfFire::~BAPConLineOfFire
 * Entry: 006ea9b0
 * Naming: semantic
 */


/* dice::bf::ai::BAPConLineOfFire::~BAPConLineOfFire() */

void __thiscall dice::bf::ai::BAPConLineOfFire::~BAPConLineOfFire(BAPConLineOfFire *this)

{
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConLineOfFire *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a97a4c == (BAPConLineOfFire *)0x0) {
        DAT_00a97a4c = this + -4;
        DAT_00a97a50 = DAT_00a97a4c;
      }
      else {
        *(BAPConLineOfFire **)DAT_00a97a50 = this + -4;
        DAT_00a97a50 = *(BAPConLineOfFire **)DAT_00a97a50;
      }
      *(int *)DAT_00a97a50 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


