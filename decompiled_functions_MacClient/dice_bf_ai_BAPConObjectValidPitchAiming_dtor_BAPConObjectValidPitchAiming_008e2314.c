/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidPitchAiming::~BAPConObjectValidPitchAiming
 * Entry: 008e2314
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectValidPitchAiming::~BAPConObjectValidPitchAiming() */

void __thiscall
dice::bf::ai::BAPConObjectValidPitchAiming::~BAPConObjectValidPitchAiming
          (BAPConObjectValidPitchAiming *this)

{
  *(undefined ***)this = &PTR_evaluate_00944c88;
  Aimer::~Aimer((Aimer *)(this + 0x10));
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectValidPitchAiming *)0x0) {
    if (s_pool == 0x98) {
      if (DAT_00a97ef4 == (BAPConObjectValidPitchAiming *)0x0) {
        DAT_00a97ef4 = this + -4;
        DAT_00a97ef8 = DAT_00a97ef4;
      }
      else {
        *(BAPConObjectValidPitchAiming **)DAT_00a97ef8 = this + -4;
        DAT_00a97ef8 = *(BAPConObjectValidPitchAiming **)DAT_00a97ef8;
      }
      *(int *)DAT_00a97ef8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


