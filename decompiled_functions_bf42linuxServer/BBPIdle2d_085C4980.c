// Original: ~BBPIdle2d
// Cleaned: BBPIdle2d
// Address: 0x085C4980


/* dice::bf::ai::BBPIdle2d::~BBPIdle2d() */

void __thiscall dice::bf::ai::BBPIdle2d::~BBPIdle2d(BBPIdle2d *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e1c8;
  BBPIdle::~BBPIdle((BBPIdle *)this);
  operator_delete(this);
  return;
}

