// Original: ~BBPRoam
// Cleaned: BBPRoam
// Address: 0x085C9AE0


/* dice::bf::ai::BBPRoam::~BBPRoam() */

void __thiscall dice::bf::ai::BBPRoam::~BBPRoam(BBPRoam *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870e308;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}

