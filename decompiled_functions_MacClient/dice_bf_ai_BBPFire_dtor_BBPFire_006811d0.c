/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire::~BBPFire
 * Entry: 006811d0
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire::~BBPFire() */

void __thiscall dice::bf::ai::BBPFire::~BBPFire(BBPFire *this)

{
  *(undefined **)this = &DAT_009438d0;
  operator_delete__(*(void **)(this + 0xc));
  operator_delete__(*(void **)(this + 0x10));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  return;
}


