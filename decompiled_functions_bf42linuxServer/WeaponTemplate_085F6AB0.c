// Original: ~WeaponTemplate
// Cleaned: WeaponTemplate
// Address: 0x085F6AB0


/* dice::bf::ai::WeaponTemplate::~WeaponTemplate() */

void __thiscall dice::bf::ai::WeaponTemplate::~WeaponTemplate(WeaponTemplate *this)

{
  if (*(void **)(this + 0x3c) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 0x3c));
  return;
}

