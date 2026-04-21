/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConBombPrecision3d::~BAPCConBombPrecision3d
 * Entry: 008e1c6c
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConBombPrecision3d::~BAPCConBombPrecision3d() */

void __thiscall
dice::bf::ai::BAPCConBombPrecision3d::~BAPCConBombPrecision3d(BAPCConBombPrecision3d *this)

{
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPCConBombPrecision3d *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a977d4 == (BAPCConBombPrecision3d *)0x0) {
        DAT_00a977d4 = this + -4;
        DAT_00a977d8 = DAT_00a977d4;
      }
      else {
        *(BAPCConBombPrecision3d **)DAT_00a977d8 = this + -4;
        DAT_00a977d8 = *(BAPCConBombPrecision3d **)DAT_00a977d8;
      }
      *(int *)DAT_00a977d8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


