// Original: ~BBPFire2dDriver
// Cleaned: BBPFire2dDriver
// Address: 0x0859DF20


/* dice::bf::ai::BBPFire2dDriver::~BBPFire2dDriver() */

void __thiscall dice::bf::ai::BBPFire2dDriver::~BBPFire2dDriver(BBPFire2dDriver *this)

{
  *(undefined ***)this = &PTR_createPlan_0870dea8;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  BBPFire::~BBPFire((BBPFire *)this);
  operator_delete(this);
  return;
}

