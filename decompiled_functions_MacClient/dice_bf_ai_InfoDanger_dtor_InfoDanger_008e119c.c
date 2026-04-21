/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InfoDanger::~InfoDanger
 * Entry: 008e119c
 * Naming: semantic
 */


/* dice::bf::ai::InfoDanger::~InfoDanger() */

void __thiscall dice::bf::ai::InfoDanger::~InfoDanger(InfoDanger *this)

{
  *(undefined ***)this = &PTR__InfoDanger_00972664;
  DangerObject::~DangerObject((DangerObject *)this);
  operator_delete(this);
  return;
}


