/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidPitchAiming::~BAPConObjectValidPitchAiming
 * Entry: 008e22b4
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
  return;
}


