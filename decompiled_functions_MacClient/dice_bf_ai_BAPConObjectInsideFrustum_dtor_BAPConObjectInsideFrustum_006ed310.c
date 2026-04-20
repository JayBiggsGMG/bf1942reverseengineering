/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectInsideFrustum::~BAPConObjectInsideFrustum
 * Entry: 006ed310
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectInsideFrustum::~BAPConObjectInsideFrustum() */

void __thiscall
dice::bf::ai::BAPConObjectInsideFrustum::~BAPConObjectInsideFrustum(BAPConObjectInsideFrustum *this)

{
  *(undefined ***)this = &PTR_evaluate_00944c10;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectInsideFrustum *)0x0) {
    if (s_pool == 0x1e8) {
      if (DAT_00a97cfc == (BAPConObjectInsideFrustum *)0x0) {
        DAT_00a97cfc = this + -4;
        DAT_00a97d00 = DAT_00a97cfc;
      }
      else {
        *(BAPConObjectInsideFrustum **)DAT_00a97d00 = this + -4;
        DAT_00a97d00 = *(BAPConObjectInsideFrustum **)DAT_00a97d00;
      }
      *(int *)DAT_00a97d00 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


