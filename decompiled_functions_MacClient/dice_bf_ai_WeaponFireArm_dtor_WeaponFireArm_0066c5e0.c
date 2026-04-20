/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::~WeaponFireArm
 * Entry: 0066c5e0
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::~WeaponFireArm() */

void __thiscall dice::bf::ai::WeaponFireArm::~WeaponFireArm(WeaponFireArm *this)

{
  *(undefined ***)this = &PTR_addRef_00943304;
  operator_delete(*(void **)(this + 0x10));
  *(undefined **)this = &DAT_009687d0;
  operator_delete(this);
  return;
}


