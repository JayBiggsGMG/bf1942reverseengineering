// Original: ~BBPChangeTeleport
// Cleaned: BBPChangeTeleport
// Address: 0x08597540


/* dice::bf::ai::BBPChangeTeleport::~BBPChangeTeleport() */

void __thiscall dice::bf::ai::BBPChangeTeleport::~BBPChangeTeleport(BBPChangeTeleport *this)

{
  *(undefined ***)this = &PTR_createPlan_0870dd08;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}

