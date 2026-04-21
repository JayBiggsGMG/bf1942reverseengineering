/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConPrecision::~BAPCConPrecision
 * Entry: 006e94c4
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConPrecision::~BAPCConPrecision() */

void __thiscall dice::bf::ai::BAPCConPrecision::~BAPCConPrecision(BAPCConPrecision *this)

{
  *(undefined ***)this = &PTR_evaluate_00944ab0;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPCConPrecision *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a97864 == (BAPCConPrecision *)0x0) {
        DAT_00a97864 = this + -4;
        DAT_00a97868 = DAT_00a97864;
      }
      else {
        *(BAPCConPrecision **)DAT_00a97868 = this + -4;
        DAT_00a97868 = *(BAPCConPrecision **)DAT_00a97868;
      }
      *(int *)DAT_00a97868 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


