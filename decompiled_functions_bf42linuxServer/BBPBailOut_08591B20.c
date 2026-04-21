// Original: ~BBPBailOut
// Cleaned: BBPBailOut
// Address: 0x08591B20


/* dice::bf::ai::BBPBailOut::~BBPBailOut() */

void __thiscall dice::bf::ai::BBPBailOut::~BBPBailOut(BBPBailOut *this)

{
  *(undefined ***)this = &PTR_createPlan_0870dc48;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}

