/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectDistance::~BAPConObjectDistance
 * Entry: 006eb9b4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectDistance::~BAPConObjectDistance() */

void __thiscall
dice::bf::ai::BAPConObjectDistance::~BAPConObjectDistance(BAPConObjectDistance *this)

{
  *(undefined ***)this = &PTR_evaluate_00944b80;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectDistance *)0x0) {
    if (s_pool == 0x18) {
      if (DAT_00a97b04 == (BAPConObjectDistance *)0x0) {
        DAT_00a97b04 = this + -4;
        DAT_00a97b08 = DAT_00a97b04;
      }
      else {
        *(BAPConObjectDistance **)DAT_00a97b08 = this + -4;
        DAT_00a97b08 = *(BAPConObjectDistance **)DAT_00a97b08;
      }
      *(int *)DAT_00a97b08 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


