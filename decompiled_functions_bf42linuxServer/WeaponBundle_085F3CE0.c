// Original: ~WeaponBundle
// Cleaned: WeaponBundle
// Address: 0x085F3CE0


/* dice::bf::ai::WeaponBundle::~WeaponBundle() */

void __thiscall dice::bf::ai::WeaponBundle::~WeaponBundle(WeaponBundle *this)

{
  *(undefined ***)this = &PTR_addRef_0870fa88;
  operator_delete(*(void **)(this + 0x10));
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870fa08;
  operator_delete(this);
  return;
}

