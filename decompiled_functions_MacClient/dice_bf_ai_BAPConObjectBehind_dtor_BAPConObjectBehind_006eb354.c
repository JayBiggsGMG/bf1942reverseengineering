/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectBehind::~BAPConObjectBehind
 * Entry: 006eb354
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectBehind::~BAPConObjectBehind() */

void __thiscall dice::bf::ai::BAPConObjectBehind::~BAPConObjectBehind(BAPConObjectBehind *this)

{
  *(undefined ***)this = &PTR_evaluate_00944b68;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectBehind *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a97abc == (BAPConObjectBehind *)0x0) {
        DAT_00a97abc = this + -4;
        DAT_00a97ac0 = DAT_00a97abc;
      }
      else {
        *(BAPConObjectBehind **)DAT_00a97ac0 = this + -4;
        DAT_00a97ac0 = *(BAPConObjectBehind **)DAT_00a97ac0;
      }
      *(int *)DAT_00a97ac0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


