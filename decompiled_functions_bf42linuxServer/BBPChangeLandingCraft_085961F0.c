// Original: ~BBPChangeLandingCraft
// Cleaned: BBPChangeLandingCraft
// Address: 0x085961F0


/* dice::bf::ai::BBPChangeLandingCraft::~BBPChangeLandingCraft() */

void __thiscall
dice::bf::ai::BBPChangeLandingCraft::~BBPChangeLandingCraft(BBPChangeLandingCraft *this)

{
  *(undefined ***)this = &PTR_createPlan_0870dcc8;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  BBPPattern::~BBPPattern((BBPPattern *)this);
  return;
}

