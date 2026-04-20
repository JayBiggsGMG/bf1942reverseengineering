/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFireGuided::BBPFireGuided
 * Entry: 00690bfc
 * Naming: semantic
 */


/* dice::bf::ai::BBPFireGuided::BBPFireGuided(int) */

void __thiscall dice::bf::ai::BBPFireGuided::BBPFireGuided(BBPFireGuided *this,int param_1)

{
  BBPFire::BBPFire((BBPFire *)this);
  *(undefined ***)this = &PTR_createPlan_009439c0;
  *(int *)(this + 8) = param_1;
  return;
}


