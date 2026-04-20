// Original: ~BBPFireGuided
// Cleaned: BBPFireGuided
// Address: 0x085B7A30


/* dice::bf::ai::BBPFireGuided::~BBPFireGuided() */

void __thiscall dice::bf::ai::BBPFireGuided::~BBPFireGuided(BBPFireGuided *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e008;
  BBPFire::~BBPFire((BBPFire *)this);
  operator_delete(this);
  return;
}

