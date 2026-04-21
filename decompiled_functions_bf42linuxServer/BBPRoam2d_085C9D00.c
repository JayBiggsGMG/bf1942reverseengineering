// Original: ~BBPRoam2d
// Cleaned: BBPRoam2d
// Address: 0x085C9D00


/* dice::bf::ai::BBPRoam2d::~BBPRoam2d() */

void __thiscall dice::bf::ai::BBPRoam2d::~BBPRoam2d(BBPRoam2d *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e348;
  BBPRoam::~BBPRoam((BBPRoam *)this);
  operator_delete(this);
  return;
}

