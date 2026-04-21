// Original: ~BBPFire2d
// Cleaned: BBPFire2d
// Address: 0x08598AE0


/* dice::bf::ai::BBPFire2d::~BBPFire2d() */

void __thiscall dice::bf::ai::BBPFire2d::~BBPFire2d(BBPFire2d *this)

{
  *(undefined ***)this = &PTR_createPlan_0870dde8;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  BBPFire::~BBPFire((BBPFire *)this);
  operator_delete(this);
  return;
}

