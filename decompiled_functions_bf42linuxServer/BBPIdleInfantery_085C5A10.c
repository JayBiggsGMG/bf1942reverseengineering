// Original: ~BBPIdleInfantery
// Cleaned: BBPIdleInfantery
// Address: 0x085C5A10


/* dice::bf::ai::BBPIdleInfantery::~BBPIdleInfantery() */

void __thiscall dice::bf::ai::BBPIdleInfantery::~BBPIdleInfantery(BBPIdleInfantery *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e248;
  BBPIdle::~BBPIdle((BBPIdle *)this);
  operator_delete(this);
  return;
}

