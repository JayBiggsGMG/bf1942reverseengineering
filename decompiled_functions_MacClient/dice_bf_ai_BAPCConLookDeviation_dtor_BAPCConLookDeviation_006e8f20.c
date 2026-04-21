/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConLookDeviation::~BAPCConLookDeviation
 * Entry: 006e8f20
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConLookDeviation::~BAPCConLookDeviation() */

void __thiscall
dice::bf::ai::BAPCConLookDeviation::~BAPCConLookDeviation(BAPCConLookDeviation *this)

{
  *(undefined ***)this = &PTR_evaluate_00944a98;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPCConLookDeviation *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a9781c == (BAPCConLookDeviation *)0x0) {
        DAT_00a9781c = this + -4;
        DAT_00a97820 = DAT_00a9781c;
      }
      else {
        *(BAPCConLookDeviation **)DAT_00a97820 = this + -4;
        DAT_00a97820 = *(BAPCConLookDeviation **)DAT_00a97820;
      }
      *(int *)DAT_00a97820 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


