// Original: ~WeaponFireArm
// Cleaned: WeaponFireArm
// Address: 0x085F5260


/* dice::bf::ai::WeaponFireArm::~WeaponFireArm() */

void __thiscall dice::bf::ai::WeaponFireArm::~WeaponFireArm(WeaponFireArm *this)

{
  *(undefined ***)this = &PTR_addRef_0870fca8;
  operator_delete(*(void **)(this + 0x10));
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870fa08;
  operator_delete(this);
  return;
}

