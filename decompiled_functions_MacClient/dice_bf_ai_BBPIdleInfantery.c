/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdleInfantery::BBPIdleInfantery
 * Entry: 006a88a8
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdleInfantery::BBPIdleInfantery(int) */

void __thiscall dice::bf::ai::BBPIdleInfantery::BBPIdleInfantery(BBPIdleInfantery *this,int param_1)

{
  BBPIdle::BBPIdle((BBPIdle *)this,param_1);
  *(undefined ***)this = &PTR_createPlan_00943b44;
  return;
}


