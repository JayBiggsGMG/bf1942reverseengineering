/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATurnTowardsObject::~BAPATurnTowardsObject
 * Entry: 006e8190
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
  if (this != (BAPATurnTowardsObject *)0x0) {
    if (s_pool == 0x3c) {
      if (DAT_00a97744 == (BAPATurnTowardsObject *)0x0) {
        DAT_00a97744 = this + -4;
        DAT_00a97748 = DAT_00a97744;
      }
      else {
        *(BAPATurnTowardsObject **)DAT_00a97748 = this + -4;
        DAT_00a97748 = *(BAPATurnTowardsObject **)DAT_00a97748;
      }
      *(int *)DAT_00a97748 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


