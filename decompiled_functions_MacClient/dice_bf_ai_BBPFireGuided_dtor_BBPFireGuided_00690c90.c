/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFireGuided::~BBPFireGuided
 * Entry: 00690c90
 * Naming: semantic
 */


/* dice::bf::ai::BBPFireGuided::~BBPFireGuided() */

void __thiscall dice::bf::ai::BBPFireGuided::~BBPFireGuided(BBPFireGuided *this)

{
  *(undefined ***)this = &PTR_createPlan_009439c0;
  BBPFire::~BBPFire((BBPFire *)this);
  operator_delete(this);
  return;
}


