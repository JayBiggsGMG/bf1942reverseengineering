/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidYawAiming::~BAPConObjectValidYawAiming
 * Entry: 008e23e4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectValidYawAiming::~BAPConObjectValidYawAiming() */

void __thiscall
dice::bf::ai::BAPConObjectValidYawAiming::~BAPConObjectValidYawAiming
          (BAPConObjectValidYawAiming *this)

{
  *(undefined ***)this = &PTR_evaluate_00944c88;
  Aimer::~Aimer((Aimer *)(this + 0x10));
  *(undefined **)this = &DAT_00972500;
  return;
}


