/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectHealth::~BAPConObjectHealth
 * Entry: 006eca3c
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectHealth::~BAPConObjectHealth() */

void __thiscall dice::bf::ai::BAPConObjectHealth::~BAPConObjectHealth(BAPConObjectHealth *this)

{
  *(undefined ***)this = &PTR_evaluate_00944be0;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectHealth *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_00a97c24 == (BAPConObjectHealth *)0x0) {
        DAT_00a97c24 = this + -4;
        DAT_00a97c28 = DAT_00a97c24;
      }
      else {
        *(BAPConObjectHealth **)DAT_00a97c28 = this + -4;
        DAT_00a97c28 = *(BAPConObjectHealth **)DAT_00a97c28;
      }
      *(int *)DAT_00a97c28 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


