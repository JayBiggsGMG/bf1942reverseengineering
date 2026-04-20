// Original: ~BBPIdle3d
// Cleaned: BBPIdle3d
// Address: 0x085C50E0


/* dice::bf::ai::BBPIdle3d::~BBPIdle3d() */

void __thiscall dice::bf::ai::BBPIdle3d::~BBPIdle3d(BBPIdle3d *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e208;
  BBPIdle::~BBPIdle((BBPIdle *)this);
  operator_delete(this);
  return;
}

