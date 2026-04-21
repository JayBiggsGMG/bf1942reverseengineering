/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATurnTowardsDirection::~BAPATurnTowardsDirection
 * Entry: 006e7d80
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
  if (this != (BAPATurnTowardsDirection *)0x0) {
    if (s_pool == 0x40) {
      if (DAT_00a976fc == (BAPATurnTowardsDirection *)0x0) {
        DAT_00a976fc = this + -4;
        DAT_00a97700 = DAT_00a976fc;
      }
      else {
        *(BAPATurnTowardsDirection **)DAT_00a97700 = this + -4;
        DAT_00a97700 = *(BAPATurnTowardsDirection **)DAT_00a97700;
      }
      *(int *)DAT_00a97700 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


