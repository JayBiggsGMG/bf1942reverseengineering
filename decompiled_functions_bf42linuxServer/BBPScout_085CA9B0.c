// Original: ~BBPScout
// Cleaned: BBPScout
// Address: 0x085CA9B0


/* dice::bf::ai::BBPScout::~BBPScout() */

void __thiscall dice::bf::ai::BBPScout::~BBPScout(BBPScout *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e3c8;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}

