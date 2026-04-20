// Original: ~BBPFire3d
// Cleaned: BBPFire3d
// Address: 0x085A1D60


/* dice::bf::ai::BBPFire3d::~BBPFire3d() */

void __thiscall dice::bf::ai::BBPFire3d::~BBPFire3d(BBPFire3d *this)

{
  *(undefined ***)this = &PTR_createPlan_0870df08;
  BBPFire::~BBPFire((BBPFire *)this);
  operator_delete(this);
  return;
}

