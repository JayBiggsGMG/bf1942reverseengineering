/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectLineOfFire::~BAPConObjectLineOfFire
 * Entry: 006eda40
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectLineOfFire::~BAPConObjectLineOfFire() */

void __thiscall
dice::bf::ai::BAPConObjectLineOfFire::~BAPConObjectLineOfFire(BAPConObjectLineOfFire *this)

{
  *(undefined ***)this = &PTR_evaluate_00944c28;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectLineOfFire *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a97d44 == (BAPConObjectLineOfFire *)0x0) {
        DAT_00a97d44 = this + -4;
        DAT_00a97d48 = DAT_00a97d44;
      }
      else {
        *(BAPConObjectLineOfFire **)DAT_00a97d48 = this + -4;
        DAT_00a97d48 = *(BAPConObjectLineOfFire **)DAT_00a97d48;
      }
      *(int *)DAT_00a97d48 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


