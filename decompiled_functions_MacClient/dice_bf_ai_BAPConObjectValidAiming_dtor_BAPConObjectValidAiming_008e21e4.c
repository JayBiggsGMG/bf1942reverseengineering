/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidAiming::~BAPConObjectValidAiming
 * Entry: 008e21e4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectValidAiming::~BAPConObjectValidAiming() */

void __thiscall
dice::bf::ai::BAPConObjectValidAiming::~BAPConObjectValidAiming(BAPConObjectValidAiming *this)

{
  *(undefined ***)this = &PTR_evaluate_00944c88;
  Aimer::~Aimer((Aimer *)(this + 0x10));
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectValidAiming *)0x0) {
    if (s_pool == 0x98) {
      if (DAT_00a97eac == (BAPConObjectValidAiming *)0x0) {
        DAT_00a97eac = this + -4;
        DAT_00a97eb0 = DAT_00a97eac;
      }
      else {
        *(BAPConObjectValidAiming **)DAT_00a97eb0 = this + -4;
        DAT_00a97eb0 = *(BAPConObjectValidAiming **)DAT_00a97eb0;
      }
      *(int *)DAT_00a97eb0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


