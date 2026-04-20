/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPChangeTeleport::~BBPChangeTeleport
 * Entry: 0067fc3c
 * Naming: semantic
 */


/* dice::bf::ai::BBPChangeTeleport::~BBPChangeTeleport() */

void __thiscall dice::bf::ai::BBPChangeTeleport::~BBPChangeTeleport(BBPChangeTeleport *this)

{
  *(undefined ***)this = &PTR_createPlan_009438b0;
  operator_delete__(*(void **)(this + 0xc));
  operator_delete__(*(void **)(this + 0x10));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


