// Original: ~BBPFire
// Cleaned: BBPFire
// Address: 0x08598400


/* dice::bf::ai::BBPFire::~BBPFire() */

void __thiscall dice::bf::ai::BBPFire::~BBPFire(BBPFire *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870dd48;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}

