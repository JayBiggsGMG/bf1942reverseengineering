// Original: ~BBPTakeCover3d
// Cleaned: BBPTakeCover3d
// Address: 0x085CF040


/* dice::bf::ai::BBPTakeCover3d::~BBPTakeCover3d() */

void __thiscall dice::bf::ai::BBPTakeCover3d::~BBPTakeCover3d(BBPTakeCover3d *this)

{
  *(undefined ***)this = &PTR_createPlan_0870e488;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}

