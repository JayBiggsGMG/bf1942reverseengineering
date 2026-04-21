/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidYawAiming::~BAPConObjectValidYawAiming
 * Entry: 008e2444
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
  if (this != (BAPConObjectValidYawAiming *)0x0) {
    if (s_pool == 0x98) {
      if (DAT_00a97f84 == (BAPConObjectValidYawAiming *)0x0) {
        DAT_00a97f84 = this + -4;
        DAT_00a97f88 = DAT_00a97f84;
      }
      else {
        *(BAPConObjectValidYawAiming **)DAT_00a97f88 = this + -4;
        DAT_00a97f88 = *(BAPConObjectValidYawAiming **)DAT_00a97f88;
      }
      *(int *)DAT_00a97f88 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


