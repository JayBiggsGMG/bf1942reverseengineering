/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectDistanceToPoint::~BAPConObjectDistanceToPoint
 * Entry: 006ebfac
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectDistanceToPoint::~BAPConObjectDistanceToPoint() */

void __thiscall
dice::bf::ai::BAPConObjectDistanceToPoint::~BAPConObjectDistanceToPoint
          (BAPConObjectDistanceToPoint *this)

{
  *(undefined ***)this = &PTR_evaluate_00944b98;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConObjectDistanceToPoint *)0x0) {
    if (s_pool == 0x24) {
      if (DAT_00a97b4c == (BAPConObjectDistanceToPoint *)0x0) {
        DAT_00a97b4c = this + -4;
        DAT_00a97b50 = DAT_00a97b4c;
      }
      else {
        *(BAPConObjectDistanceToPoint **)DAT_00a97b50 = this + -4;
        DAT_00a97b50 = *(BAPConObjectDistanceToPoint **)DAT_00a97b50;
      }
      *(int *)DAT_00a97b50 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


