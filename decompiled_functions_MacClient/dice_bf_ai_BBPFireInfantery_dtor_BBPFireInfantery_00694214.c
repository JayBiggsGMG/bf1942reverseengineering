/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFireInfantery::~BBPFireInfantery
 * Entry: 00694214
 * Naming: semantic
 */


/* dice::bf::ai::BBPFireInfantery::~BBPFireInfantery() */

void __thiscall dice::bf::ai::BBPFireInfantery::~BBPFireInfantery(BBPFireInfantery *this)

{
  *(undefined ***)this = &PTR_createPlan_00943a20;
  operator_delete__(*(void **)(this + 0x1c));
  ___cxa_vec_delete(*(undefined4 *)(this + 0x20),0x54,4,Data::~Data);
  BBPFire::~BBPFire((BBPFire *)this);
  operator_delete(this);
  return;
}


