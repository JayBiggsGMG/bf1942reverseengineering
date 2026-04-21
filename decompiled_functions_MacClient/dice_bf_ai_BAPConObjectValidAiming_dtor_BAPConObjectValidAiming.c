/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidAiming::~BAPConObjectValidAiming
 * Entry: 008e2184
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectValidAiming::~BAPConObjectValidAiming() */

void __thiscall
dice::bf::ai::BAPConObjectValidAiming::~BAPConObjectValidAiming(BAPConObjectValidAiming *this)

{
  *(undefined ***)this = &PTR_evaluate_00944c88;
  Aimer::~Aimer((Aimer *)(this + 0x10));
  *(undefined **)this = &DAT_00972500;
  return;
}


