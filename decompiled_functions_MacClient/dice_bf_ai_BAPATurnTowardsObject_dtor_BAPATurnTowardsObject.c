/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATurnTowardsObject::~BAPATurnTowardsObject
 * Entry: 006e812c
 * Naming: semantic
 */


/* dice::bf::ai::BAPATurnTowardsObject::~BAPATurnTowardsObject() */

void __thiscall
dice::bf::ai::BAPATurnTowardsObject::~BAPATurnTowardsObject(BAPATurnTowardsObject *this)

{
  *(undefined ***)this = &PTR_execute_00944a30;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  BAPATurn::~BAPATurn((BAPATurn *)this);
  return;
}


