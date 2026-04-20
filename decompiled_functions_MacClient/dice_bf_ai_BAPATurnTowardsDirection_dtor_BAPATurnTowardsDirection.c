/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATurnTowardsDirection::~BAPATurnTowardsDirection
 * Entry: 006e7d1c
 * Naming: semantic
 */


/* dice::bf::ai::BAPATurnTowardsDirection::~BAPATurnTowardsDirection() */

void __thiscall
dice::bf::ai::BAPATurnTowardsDirection::~BAPATurnTowardsDirection(BAPATurnTowardsDirection *this)

{
  *(undefined ***)this = &PTR_execute_00944a08;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  BAPATurn::~BAPATurn((BAPATurn *)this);
  return;
}


