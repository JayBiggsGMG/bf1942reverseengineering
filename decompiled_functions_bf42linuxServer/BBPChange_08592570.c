// Original: ~BBPChange
// Cleaned: BBPChange
// Address: 0x08592570


/* dice::bf::ai::BBPChange::~BBPChange() */

void __thiscall dice::bf::ai::BBPChange::~BBPChange(BBPChange *this)

{
  *(undefined ***)this = &PTR_createPlan_0870dc88;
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

