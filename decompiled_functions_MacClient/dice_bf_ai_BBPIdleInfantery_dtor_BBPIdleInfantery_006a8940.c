/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdleInfantery::~BBPIdleInfantery
 * Entry: 006a8940
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdleInfantery::~BBPIdleInfantery() */

void __thiscall dice::bf::ai::BBPIdleInfantery::~BBPIdleInfantery(BBPIdleInfantery *this)

{
  *(undefined ***)this = &PTR_createPlan_00943b44;
  BBPIdle::~BBPIdle((BBPIdle *)this);
  BBPIdle::~BBPIdle((BBPIdle *)this);
  operator_delete(this);
  return;
}


