/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConPrecision3d::~BAPCConPrecision3d
 * Entry: 006e9ad4
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConPrecision3d::~BAPCConPrecision3d() */

void __thiscall dice::bf::ai::BAPCConPrecision3d::~BAPCConPrecision3d(BAPCConPrecision3d *this)

{
  *(undefined ***)this = &PTR_evaluate_00944ac8;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPCConPrecision3d *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a978ac == (BAPCConPrecision3d *)0x0) {
        DAT_00a978ac = this + -4;
        DAT_00a978b0 = DAT_00a978ac;
      }
      else {
        *(BAPCConPrecision3d **)DAT_00a978b0 = this + -4;
        DAT_00a978b0 = *(BAPCConPrecision3d **)DAT_00a978b0;
      }
      *(int *)DAT_00a978b0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


