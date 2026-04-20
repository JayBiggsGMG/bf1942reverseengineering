/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArmReal::~WeaponFireArmReal
 * Entry: 008de0dc
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArmReal::~WeaponFireArmReal() */

void __thiscall dice::bf::ai::WeaponFireArmReal::~WeaponFireArmReal(WeaponFireArmReal *this)

{
  *(undefined ***)this = &PTR_addRef_0094342c;
  WeaponFireArm::~WeaponFireArm((WeaponFireArm *)this);
  if (this != (WeaponFireArmReal *)0x0) {
    if (s_pool == 0x24) {
      if (DAT_00a96264 == (WeaponFireArmReal *)0x0) {
        DAT_00a96264 = this + -4;
        DAT_00a96268 = DAT_00a96264;
      }
      else {
        *(WeaponFireArmReal **)DAT_00a96268 = this + -4;
        DAT_00a96268 = *(WeaponFireArmReal **)DAT_00a96268;
      }
      *(int *)DAT_00a96268 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


