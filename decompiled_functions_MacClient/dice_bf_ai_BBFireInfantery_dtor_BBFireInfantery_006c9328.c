/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireInfantery::~BBFireInfantery
 * Entry: 006c9328
 * Naming: semantic
 */


/* dice::bf::ai::BBFireInfantery::~BBFireInfantery() */

void __thiscall dice::bf::ai::BBFireInfantery::~BBFireInfantery(BBFireInfantery *this)

{
  *(undefined ***)this = &PTR__BBFireInfantery_00943f34;
  BBFire::~BBFire((BBFire *)this);
  operator_delete(this);
  return;
}


