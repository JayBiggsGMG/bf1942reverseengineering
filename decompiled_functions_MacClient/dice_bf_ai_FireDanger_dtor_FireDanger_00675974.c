/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::FireDanger::~FireDanger
 * Entry: 00675974
 * Naming: semantic
 */


/* dice::bf::ai::FireDanger::~FireDanger() */

void __thiscall dice::bf::ai::FireDanger::~FireDanger(FireDanger *this)

{
  *(undefined ***)this = &PTR__FireDanger_009436a0;
  DangerObject::~DangerObject((DangerObject *)this);
  operator_delete(this);
  return;
}


