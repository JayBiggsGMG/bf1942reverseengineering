// Original: ~BBPRoam3d
// Cleaned: BBPRoam3d
// Address: 0x085CA1D0


/* dice::bf::ai::BBPRoam3d::~BBPRoam3d() */

void __thiscall dice::bf::ai::BBPRoam3d::~BBPRoam3d(BBPRoam3d *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e388;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  BBPRoam::~BBPRoam((BBPRoam *)this);
  operator_delete(this);
  return;
}

